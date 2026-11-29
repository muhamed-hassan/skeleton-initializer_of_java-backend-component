#ifndef WEB_INTERFACE_COMPONENT_GENERATOR_H
#define WEB_INTERFACE_COMPONENT_GENERATOR_H

#include <iostream>
#include "../launcher/application-configurer.h"
#include "../launcher/utilities.h"
#include "web-interface-component-files.h"

using namespace std;


/*
  - `project-name` > src > main > java > app > web >
       controllers >
         SampleController
         error_handler >
           SampleException
           SampleRestErrorHandler
         models
         validators >
           SampleValidator
         transformers >
           SampleTransformer
*/
void generateWebLayer() {

    cout << "    > web layer" << endl;

    mkdirInProjectLayout(applicationConfigurer.webLayerDirectoryPath);

    mkdirInProjectLayout(applicationConfigurer.controllersDirectoryPath);
    generateSampleController();

    mkdirInProjectLayout(applicationConfigurer.errHandlerDirectoryPath);
    generateSampleRestErrorHandler();
    generateSampleException();

    mkdirInProjectLayout(applicationConfigurer.modelsDirectoryPath);

    mkdirInProjectLayout(applicationConfigurer.validatorsDirectoryPath);
    generateSampleValidator();

    mkdirInProjectLayout(applicationConfigurer.transformersDirectoryPath);
    generateSampleTransformer();
}

/* *********************************************************************************************** */

/*
  - `project-name` > src > main > java > app > domain >
       UserService.java that belongs to authorization-layer
*/
void generateDomainLayer() {

    cout << "    > domain layer" << endl;

    mkdirInProjectLayout(applicationConfigurer.domainLayerDirectoryPath);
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

    mkdirInProjectLayout(applicationConfigurer.persistenceLayerDirectoryPath);

    mkdirInProjectLayout(applicationConfigurer.entitiesDirectoryPath);
    generateEntitiesOfAuthorizationLayer();

    mkdirInProjectLayout(applicationConfigurer.repositoriesDirectoryPath);
    generateRepositoriesOfAuthorizationLayer();
}

/* *********************************************************************************************** */

/*
  - `project-name` > src > main > java > app > infrastructure >
       configurations >
         CorsFilter.java
         security >
           JwtAuthorizationFilter.java
           SecurityConfigurations.java

Take a copy from "business-component-1"
*/
void generateInfrastructureLayer() {

    cout << "    > infrastructure layer" << endl;

    mkdirInProjectLayout(applicationConfigurer.infrastructureLayerDirectoryPath);
    mkdirInProjectLayout(applicationConfigurer.configurationsDirectoryPath);
    generateCorsFilter();

    mkdirInProjectLayout(applicationConfigurer.securityConfigurationsDirectoryPath);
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
