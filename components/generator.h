#ifndef GENERATOR_H
#define GENERATOR_H

#include <string>
#include <fstream>
#include <cstdlib>

using namespace std;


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

#endif
