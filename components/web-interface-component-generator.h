#ifndef WEB_INTERFACE_COMPONENT_H
#define WEB_INTERFACE_COMPONENT_H

#include <iostream>
#include "../launcher/configurations.h"
#include "../launcher/utilities.h"
#include "web-interface-component-files.h"

using namespace std;


/*
  - `project-name` > src > main > java > app > web >
       controllers >
         SampleController
       error_handler >
         exceptions >
           SampleException
         SampleRestErrorHandler
       models
         validators >
           SampleValidator
*/
void generateWebLayer() {

    cout << "    > web layer" << endl;

    mkdirInProjectLayout(projectConfigurations.webLayerDirectoryPath);

    mkdirInProjectLayout(projectConfigurations.controllersDirectoryPath);
    generateSampleController();

    mkdirInProjectLayout(projectConfigurations.errHandlerDirectoryPath);
    generateSampleRestErrorHandler();

    mkdirInProjectLayout(projectConfigurations.exceptionsDirectoryPath);
    generateSampleException();

    mkdirInProjectLayout(projectConfigurations.modelsDirectoryPath);

    mkdirInProjectLayout(projectConfigurations.validatorsDirectoryPath);
    generateSampleValidator();
}

/* *********************************************************************************************** */

/*
  - `project-name` > src > main > java > app > domain >
       UserService.java that belongs to authorization-layer
*/
void generateDomainLayer() {

    cout << "    > domain layer" << endl;

    mkdirInProjectLayout(projectConfigurations.domainLayerDirectoryPath);
    generateUserService();
}

/* *********************************************************************************************** */

/*
  - `project-name` > src > main > java > app > persistence >
       entities (add entities that belongs to authorization-layer from business-component-1)
       repositories (add repositories that belongs to authorization-layer from business-component-1)
*/
void generatePersistenceLayer() {

    cout << "    > persistence layer" << endl;

    mkdirInProjectLayout(projectConfigurations.persistenceLayerDirectoryPath);

    mkdirInProjectLayout(projectConfigurations.entitiesDirectoryPath);
    generateEntitiesOfAuthorizationLayer();

    mkdirInProjectLayout(projectConfigurations.repositoriesDirectoryPath);
    generateRepositoriesOfAuthorizationLayer();
}

/* *********************************************************************************************** */

/*
  - `project-name` > src > main > java > app > infrastructure >
       configurations >
         security >
           CorsFilter.java
           JwtAuthorizationFilter.java
           SecurityConfigurations.java

Take a copy from "business-component-1"
*/
void generateInfrastructureLayer() {

    cout << "    > infrastructure layer" << endl;

    mkdirInProjectLayout(projectConfigurations.infrastructureLayerDirectoryPath);
    mkdirInProjectLayout(projectConfigurations.configurationsDirectoryPath);
    mkdirInProjectLayout(projectConfigurations.securityConfigurationsDirectoryPath);

    generateSecurityConfigurationsOfBusinessComponent();
}

/* *********************************************************************************************** */

void generateWebInterfaceComponent() {

    cout << "  > application layers:" << endl;

    generateWebLayer();
    generateDomainLayer();
    generatePersistenceLayer();
    generateInfrastructureLayer();
}

#endif
