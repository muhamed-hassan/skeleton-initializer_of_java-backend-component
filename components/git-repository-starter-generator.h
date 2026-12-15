#ifndef GIT_REPOSITORY_STARTER_GENERATOR_H
#define GIT_REPOSITORY_STARTER_GENERATOR_H

#include <iostream>
#include <string>
#include "application-configurer.h"
#include "generator.h"

using namespace std;


/*
- Path of "git-repository-starter.txt"
  - `project-name` > git-repository-starter.txt
*/
void generateGitRepositoryStarterFile() {

    cout << "  > git-repository-starter" << endl;

    string fileContents ("1. Create new git repository on git-server.\n");
            fileContents += "\n";
            fileContents += "2. Use the below commands from the project's root directory";
            fileContents += " on your local machine after generating the project's skeleton:\n";
            fileContents += "\tgit init\n";
            fileContents += "\tgit add .\n";
            fileContents += "\tgit commit -m \"add project's skeleton\"\n";
            fileContents += "\tgit remote add origin git@github.com:<YOUR_GIT_USERNAME>/<REPOSITORY_NAME>.git\n";
            fileContents += "\tgit push -u origin master\n";

    writeTo(applicationConfigurer.gitRepositoryStarterFilePath, false, fileContents);
}

#endif

