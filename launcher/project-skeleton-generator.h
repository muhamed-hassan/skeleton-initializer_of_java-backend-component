#ifndef PROJECT_SKELETON_GENERATOR_H
#define PROJECT_SKELETON_GENERATOR_H

#include <iostream>
#include <string>
#include <vector>
#include "utilities.h"
#include "../components/application-configurer.h"
#include "../components/component.h"
#include "../components/generator.h"
#include "../components/pom-generator.h"
#include "../components/git-repository-starter-generator.h"
#include "../components/gitignore-generator.h"
#include "../components/readme-generator.h"
#include "../components/sample-web-validation-system-settings-sql-script-generator.h"
#include "../components/profiling-configurations-generator.h"
#include "../app-layers/web-layer-generator.h"
#include "../app-layers/domain-layer-generator.h"
#include "../app-layers/persistence-layer-generator.h"
#include "../app-layers/infrastructure-layer-generator.h"

using namespace std;


/*
- folder layout of the project that will be generated:
  - `project-name` >
        src >
            main >
                java >
                    app
                resources
*/
void generateProjectLayout() {

    cout << "\n> Generating project layout:" << endl;

    mkdirInProjectLayout(applicationConfigurer.projectDirectoryPath);
    mkdirInProjectLayout(applicationConfigurer.srcDirectoryPath);
    mkdirInProjectLayout(applicationConfigurer.mainDirectoryPath);
    mkdirInProjectLayout(applicationConfigurer.javaDirectoryPath);
    mkdirInProjectLayout(applicationConfigurer.appDirectoryPath);
    mkdirInProjectLayout(applicationConfigurer.resourcesDirectoryPath);
}

/*
- Path of "Launcher.java"
  - `project-name` > src > main > java > app > Launcher.java
*/
void generateAppEntryPointFile() {

    cout << "  > app-entry-point" << endl;

    string fileContents ("package app;\n");
            fileContents += "\n";
            fileContents += "import org.springframework.boot.SpringApplication;\n";
            fileContents += "import org.springframework.boot.autoconfigure.EnableAutoConfiguration;\n";
            fileContents += "import org.springframework.context.annotation.ComponentScan;\n";
            fileContents += "import org.springframework.context.annotation.Configuration;\n";
            fileContents += "\n";
            fileContents += "@Configuration\n";
            fileContents += "@EnableAutoConfiguration\n";
            fileContents += "@ComponentScan\n";
            fileContents += "public class Launcher {\n";
            fileContents += "\n";
            fileContents += "\tpublic static void main(String[] args) {\n";
            fileContents += "\t\tSpringApplication.run(Launcher.class, args);\n";
            fileContents += "\t}\n";
            fileContents += "\n";
            fileContents += "}\n";

    writeTo(applicationConfigurer.appEntryPointFilePath, false, fileContents);
}


/* *********************************************************************************************** */
/* *********************************************************************************************** */

void generateAppLayers() {

    cout << "  > application layers:" << endl;

    generateWebLayer();
    generateDomainLayer();
    generatePersistenceLayer();
    generateInfrastructureLayer();
}

void startComponentGeneration() {

    component.init();

    generateProjectLayout();
    generateGitRepositoryStarterFile();
    generateGitignoreFile();
    generateReadmeFile();

    switch (component.type) {

        case WEB_INTERFACE:
            generateSampleWebValidationSystemSettingsSqlScriptFile();
            break;

        case WEB_INTERFACE_WITH_MESSAGING:
            generateSampleWebValidationSystemSettingsSqlScriptFile();
            break;

        case SCHEDULED_JOBS:
            break;

        case SCHEDULED_JOBS_WITH_MESSAGING:
            break;

        case AUTHENTICATION:
            break;

        case USERS_ADMINISTRATION:
            break;
    }
    generatePom();
    generateAppEntryPointFile();
    generateApplicationPropertiesFile();
    generateAppLayers();

}

#endif
