#include <iostream>
#include <string>
#include "./components/application-configurer.h"
#include "./components/cmd-parameters-validator.h"
#include "./launcher/utilities.h"
#include "./launcher/project-skeleton-generator.h"

using namespace std;


int main(int argc, char *argv[]) {

    if (argc != 3) {
        cerr << "Program terminated abnormally due to insufficient number of parameters !" << endl;
        exit(-1);
    }

    cout << "\n> Handling CMD parameters:" << endl;

    cout << "  > extraction" << endl;
    string projectName = extractValue(((string) argv[1]));
    string componentPurpose = extractValue(((string) argv[2]));

    string outputDirectory = getFullPathOfOutputDirectory();

    cout << "  > validation" << endl;
    validateCmdParameters(projectName, componentPurpose);

    applicationConfigurer.initConfigurations(projectName, outputDirectory);

    startComponentGeneration(componentPurpose);

    return 0;
}
