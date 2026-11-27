#ifndef WEB_INTERFACE_H
#define WEB_INTERFACE_H

#include <iostream>
#include "../utils/configs.h"
#include "../utils/utils.h"
#include "web-interface-files.h"

using namespace std;

/*
  - `project-name` > src > main > java > com > app > web >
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

    mkdirInProjectLayout(projectConfigInfo.webLayerDirectoryPath);

    mkdirInProjectLayout(projectConfigInfo.controllersDirectoryPath);
    generateSampleController();

    mkdirInProjectLayout(projectConfigInfo.errHandlerDirectoryPath);
    generateSampleRestErrorHandler();

    mkdirInProjectLayout(projectConfigInfo.exceptionsDirectoryPath);
    generateSampleException();

    mkdirInProjectLayout(projectConfigInfo.modelsDirectoryPath);

    mkdirInProjectLayout(projectConfigInfo.validatorsDirectoryPath);
    generateSampleValidator();
}

/* *********************************************************************************************** */

/*
  - `project-name` > src > main > java > com > app > domain >
       UserService.java that belongs to authorization-layer
*/
void generateDomainLayer() {

    cout << "    > domain layer" << endl;

    mkdirInProjectLayout(projectConfigInfo.domainLayerDirectoryPath);
    generateUserService();
}

/* *********************************************************************************************** */

/*
  - `project-name` > src > main > java > com > app > persistence >
       entities (add entities that belongs to authorization-layer from business-component-1)
       repositories (add repositories that belongs to authorization-layer from business-component-1)
*/
void generatePersistenceLayer() {

    cout << "    > persistence layer" << endl;

    mkdirInProjectLayout(projectConfigInfo.persistenceLayerDirectoryPath);

    mkdirInProjectLayout(projectConfigInfo.entitiesDirectoryPath);
    generateEntitiesOfAuthorizationLayer();

    mkdirInProjectLayout(projectConfigInfo.repositoriesDirectoryPath);
    generateRepositoriesOfAuthorizationLayer();
}

/* *********************************************************************************************** */

/*
  - `project-name` > src > main > java > com > app > infrastructure >
       configs >
         security >
           CorsFilter.java
           JwtAuthorizationFilter.java
           SecurityConfig.java

Take a copy from "business-component-1"
*/
void generateInfrastructureLayer() {

    cout << "    > infrastructure layer" << endl;

    mkdirInProjectLayout(projectConfigInfo.infrastructureLayerDirectoryPath);
    mkdirInProjectLayout(projectConfigInfo.configsDirectoryPath);
    mkdirInProjectLayout(projectConfigInfo.securityConfigsDirectoryPath);

    generateSecurityConfigurationsOfBusinessComponent();
}

#endif
