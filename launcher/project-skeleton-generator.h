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
#include "../components/profiling-configurations-generator.h"
#include "../app-layers/web-layer-generator.h"
#include "../app-layers/domain-layer-generator.h"
#include "../app-layers/persistence-layer-generator.h"
#include "../app-layers/infrastructure-layer-generator.h"

using namespace std;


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

    generatePom();
    generateAppEntryPointFile();
    generateApplicationPropertiesFile();
    generateAppLayers();

}

#endif
