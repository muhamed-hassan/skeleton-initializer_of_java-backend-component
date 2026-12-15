#ifndef GITIGNORE_GENERATOR_H
#define GITIGNORE_GENERATOR_H

#include <iostream>
#include <string>
#include "application-configurer.h"
#include "generator.h"

using namespace std;


/*
- Path of ".gitignore"
  - `project-name` > .gitignore
*/
void generateGitignoreFile() {

    cout << "  > .gitignore" << endl;

    string fileContents ("target/\n");
            fileContents += "\n";
            fileContents += ".classpath\n";
            fileContents += ".project\n";
            fileContents += ".settings\n";

    writeTo(applicationConfigurer.gitignoreFilePath, false, fileContents);
}

#endif
