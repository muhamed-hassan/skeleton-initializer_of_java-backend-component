#include <iostream>
#include <string>
#include "./components/application-configurer.h"
#include "./launcher/utilities.h"
#include "./launcher/project-skeleton-generator.h"

using namespace std;


int main(int argc, char *argv[]) {

    if (argc != 3) {
        cerr << "Program terminated abnormally due to insufficient arguments !" << endl;
        exit(-1);
    }

    cout << "\n> Handling CMD arguments:" << endl;
    cout << "  > extraction" << endl;

    string componentPurpose = ((string) argv[1]).replace(0, 19, "");
    string projectName = ((string) argv[2]).replace(0, 14, "");
    string outputDirectory = getFullPathOfOutputDirectory(); // It resides beside the executable of this application

    validateCmdArguments(componentPurpose, projectName);

    applicationConfigurer.initConfigurations(outputDirectory, projectName);

    startComponentGeneration(componentPurpose);

    return 0;
}
