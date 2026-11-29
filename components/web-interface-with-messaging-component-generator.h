#ifndef WEB_INTERFACE_WITH_MESSAGING_COMPONENT_H
#define WEB_INTERFACE_WITH_MESSAGING_COMPONENT_H

#include <iostream>
#include "../launcher/application-configurer.h"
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

    mkdirInProjectLayout(applicationConfigurer.messagingDirectoryPath);

    mkdirInProjectLayout(applicationConfigurer.consumersDirectoryPath);
    generateSampleMessageListener();

    mkdirInProjectLayout(applicationConfigurer.producersDirectoryPath);
    generateSampleProducer();
}

/* *********************************************************************************************** */

/*
  - `project-name` > src > main > java > app > infrastructure >
       configurations >
         CorsFilter.java
         security >
           JwtAuthorizationFilter.java
           SecurityConfigurations.java
         messaging >
           JmsConfigurations.java

Take a copy from "business-component-1"
*/
void generateInfrastructureLayerWithMessaging() {

    generateInfrastructureLayer();

    mkdirInProjectLayout(applicationConfigurer.messagingConfigurationsDirectoryPath);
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
