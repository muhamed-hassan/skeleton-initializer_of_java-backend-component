#ifndef CMD_PARAMETERS_VALIDATOR_H
#define CMD_PARAMETERS_VALIDATOR_H

#include <iostream>
#include <string>
#include <regex>

using namespace std;


void validateCmdParameters(string projectName, string componentPurpose) {

    regex projectNamePattern ("[a-z-_]{10,50}");
    bool projectNamePatternCheckFailed = false;
    if (!regex_match(projectName, projectNamePattern)) {
        cerr << "projectName contains invalid characters which shall contain letters, dashes and underscores with minimum of 10 characters and maximum of 50 characters." << endl;
        projectNamePatternCheckFailed = true;
    }

    regex componentPurposePattern ("(web-interface|web-interface-with-messaging|scheduled-jobs|scheduled-jobs-with-messaging|authentication|users-administration)");
    bool componentPurposePatternCheckFailed = false;
    if (!regex_match(componentPurpose, componentPurposePattern)) {
        cerr << "componentPurpose contains invalid type while it shall be one of those ones: web-interface, web-interface-with-messaging, scheduled-jobs, scheduled-jobs-with-messaging, authentication or users-administration." << endl;
        componentPurposePatternCheckFailed = true;
    }

    if (projectNamePatternCheckFailed || componentPurposePatternCheckFailed) {
        exit(-1);
    }
}

#endif
