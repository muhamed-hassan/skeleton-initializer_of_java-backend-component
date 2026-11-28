#ifndef WEB_INTERFACE_WITH_MESSAGING_COMPONENT_H
#define WEB_INTERFACE_WITH_MESSAGING_COMPONENT_H

#include <iostream>
#include "../launcher/configurations.h"
#include "../launcher/utilities.h"
#include "web-interface-component-generator.h"
#include "web-interface-with-messaging-component-files.h"

using namespace std;


/*
  - `project-name` > src > main > java > app > domain >
       UserService.java that belongs to authorization-layer
       messaging >
         consumers >
           SampleMessageListener
         producers >
           SampleProducer
*/
void generateDomainLayerWithMessaging() {

    generateDomainLayer();

    // START generating the messaging section
    mkdirInProjectLayout(projectConfigurations.messagingDirectoryPath);

    mkdirInProjectLayout(projectConfigurations.consumersDirectoryPath);
    generateSampleMessageListener();

    mkdirInProjectLayout(projectConfigurations.producersDirectoryPath);
    generateSampleProducer();
}

/* *********************************************************************************************** */

/*
  - `project-name` > src > main > java > app > infrastructure >
       configurations >
         security >
           CorsFilter.java
           JwtAuthorizationFilter.java
           SecurityConfigurations.java
         messaging >
           JmsConfigurations.java

Take a copy from "business-component-1"
*/
void generateInfrastructureLayerWithMessaging() {

    generateInfrastructureLayer();

    mkdirInProjectLayout(projectConfigurations.messagingConfigurationsDirectoryPath);
    generateJmsConfigurations();
}

/* *********************************************************************************************** */
/* *********************************************************************************************** */

void generateWebInterfaceComponentWithMessaging() {

    cout << "  > application layers:" << endl;

    generateWebLayer();
    generateDomainLayerWithMessaging();
    generatePersistenceLayer();
    generateInfrastructureLayerWithMessaging();
}

#endif
