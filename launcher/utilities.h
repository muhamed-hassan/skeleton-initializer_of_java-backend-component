#ifndef UTILITIES_H
#define UTILITIES_H

#include <string>
#include <regex>
#include <fstream>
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

string extractValue(string cmdParameter) {

    string extractedValue = cmdParameter.substr(cmdParameter.find_first_of('=', 0) + 1);
    return extractedValue;
}

#endif
