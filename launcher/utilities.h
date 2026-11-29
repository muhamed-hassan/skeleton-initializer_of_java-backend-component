#ifndef UTILITIES_H
#define UTILITIES_H

#include <iostream>
#include <string>
#include <regex>
#include <fstream>
#include <cstdlib>
#include <cstdio>

using namespace std;


string getFullPathOfOutputDirectory() {

    char readBuffer[128];

    // Open a pipe to read the output of the used command
    FILE *fp = popen("cd", "r");

    // Read the command's output
    fgets(readBuffer, sizeof(readBuffer), fp);

    string path (readBuffer);

    // Close the stream
    pclose(fp);

    regex newlinePattern ("\n");

    string replacementOfNewline ("");

    path = regex_replace(path, newlinePattern, replacementOfNewline);

    return path;
}

void mkdirInProjectLayout(string directoryPath) {

    string directoryCreationCommand ("mkdir ");
            directoryCreationCommand += "\"" + directoryPath + "\"";
    system(directoryCreationCommand.c_str());
}

void writeTo(string qualifiedFileName, bool appendMode, string fileContents) {

  ofstream outputStream;

  if (appendMode) {

    outputStream.open(qualifiedFileName, ofstream::app);

  } else {

    outputStream.open(qualifiedFileName);

  }

  outputStream << fileContents;

  outputStream.close();
}

void validateCmdArguments(string componentPurpose, string projectName) {
    cout << "  > validation" << endl;

    regex componentPurposeAcceptablePattern ("(web-interface|web-interface-with-messaging|scheduled-jobs|scheduled-jobs-with-messaging|authentication-component|users-administration-component)");
    bool componentPurposePatternCheckFailed = false;
    if (!regex_match(componentPurpose, componentPurposeAcceptablePattern)) {
        cerr << "componentPurpose should match this pattern (web-interface|web-interface-with-messaging|scheduled-jobs|scheduled-jobs-with-messaging|authentication-component|users-administration-component)" << endl;
        componentPurposePatternCheckFailed = true;
    }

    regex projectNameAcceptablePattern ("[a-z-_]{10,}");
    bool projectNamePatternCheckFailed = false;
    if (!regex_match(projectName, projectNameAcceptablePattern)) {
        cerr << "projectName should match this pattern [a-z-_]{10,}" << endl;
        projectNamePatternCheckFailed = true;
    }

    if (projectNamePatternCheckFailed || componentPurposePatternCheckFailed) {
        exit(-1);
    }
}

#endif
