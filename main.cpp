#include "./components/cmd-handler.h"
#include "./components/component.h"
#include "./launcher/project-skeleton-generator.h"

using namespace std;


int main(int argc, char *argv[]) {

    handleCmdParameters(argc, argv);

    applicationConfigurer.initProjectConfigurations();

    startComponentGeneration();

    return 0;
}
