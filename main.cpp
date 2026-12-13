#include "./components/cmd-handler.h"
#include "./components/application-configurer.h"
#include "./launcher/project-skeleton-generator.h"

using namespace std;


int main(int argc, char *argv[]) {

    handleCmdParameters(argc, argv);

    applicationConfigurer.initProjectConfigurations(cmdParameters.projectName);

    startComponentGeneration(cmdParameters.componentPurpose);

    return 0;
}
