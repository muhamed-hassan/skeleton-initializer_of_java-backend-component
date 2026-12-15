#ifndef README_GENERATOR_H
#define README_GENERATOR_H

#include <iostream>
#include <string>
#include "application-configurer.h"
#include "generator.h"

using namespace std;


/*
- Path of "README.md"
  - `project-name` > README.md
*/
void generateReadmeFile() {

    cout << "  > README.md" << endl;

    string fileContents ("TODO upon need");

    writeTo(applicationConfigurer.readmeFilePath, false, fileContents);
}

#endif
