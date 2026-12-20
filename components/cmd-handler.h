#ifndef CMD_HANDLER_H
#define CMD_HANDLER_H

#include <iostream>
#include <string>
#include <regex>
#include <sys/stat.h>

using namespace std;


struct CmdParameters {

    string projectName;

    string componentPurpose;

    string outputDirectory;

};

CmdParameters cmdParameters;

string extractValue(string cmdParameter) {

    string extractedValue = cmdParameter.substr(cmdParameter.find_first_of('=', 0) + 1);
    return extractedValue;
}

void validateCmdParameters() {

    regex projectNamePattern ("[a-z-_]{10,50}");
    bool projectNamePatternCheckFailed = false;
    if (!regex_match(cmdParameters.projectName, projectNamePattern)) {
        cerr << "projectName contains invalid characters which shall contain letters, dashes and underscores with minimum of 10 characters and maximum of 50 characters." << endl;
        projectNamePatternCheckFailed = true;
    }

    regex componentPurposePattern ("(web-interface|web-interface-with-messaging|scheduled-jobs|scheduled-jobs-with-messaging|authentication|users-administration)");
    bool componentPurposePatternCheckFailed = false;
    if (!regex_match(cmdParameters.componentPurpose, componentPurposePattern)) {
        cerr << "componentPurpose contains invalid type while it shall be one of those ones: web-interface, web-interface-with-messaging, scheduled-jobs, scheduled-jobs-with-messaging, authentication or users-administration." << endl;
        componentPurposePatternCheckFailed = true;
    }

    if (projectNamePatternCheckFailed || componentPurposePatternCheckFailed) {
        exit(-1);
    }

    struct stat fsNode;
    if (stat(cmdParameters.outputDirectory.c_str(), &fsNode) != 0) {
        cerr << "The outputDirectory is invalid." << endl;
        exit(-1);
    }
}

void isProjectCreatedBefore() {

    string projectDirectoryPath = cmdParameters.outputDirectory + "\\" + cmdParameters.projectName;
    struct stat fsNode;
    if (stat(projectDirectoryPath.c_str(), &fsNode) == 0) {
        cerr << "The project is already get created." << endl;
        exit(-1);
    }
}

void handleCmdParameters(int parametersCount, char *parametersValues[]) {

    if (parametersCount != 4) {
        cerr << "Program terminated abnormally due to insufficient number of parameters !" << endl;
        exit(-1);
    }

    cmdParameters.projectName = extractValue(((string) parametersValues[1]));
    cmdParameters.componentPurpose = extractValue(((string) parametersValues[2]));
    cmdParameters.outputDirectory = extractValue(((string) parametersValues[3]));

    validateCmdParameters();

    isProjectCreatedBefore();

    cout << "\n# Project name: `" << cmdParameters.projectName << "`" << endl;
    cout << "# Component purpose: `" << cmdParameters.componentPurpose << "`" << endl;
    cout << "# Project will be created at: `" << cmdParameters.outputDirectory << "`" << endl;
}

#endif
