#ifndef WEB_INTERFACE_WITH_MESSAGING_COMPONENT_H
#define WEB_INTERFACE_WITH_MESSAGING_COMPONENT_H

#include <iostream>
#include "../utils/configs.h"
#include "../utils/utils.h"
#include "web-interface.h"
#include "web-interface-with-messaging-component-files.h"

using namespace std;

/*
  - `project-name` > src > main > java > com > app > domain >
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
    mkdirInProjectLayout(projectConfigInfo.messagingDirectoryPath);

    mkdirInProjectLayout(projectConfigInfo.consumersDirectoryPath);
    generateSampleMessageListener();

    mkdirInProjectLayout(projectConfigInfo.producersDirectoryPath);
    generateSampleProducer();
}

/* *********************************************************************************************** */

/*
  - `project-name` > src > main > java > com > app > infrastructure >
       configs >
         security >
           CorsFilter.java
           JwtAuthorizationFilter.java
           SecurityConfig.java
         messaging >
           JmsConfig.java

Take a copy from "business-component-1"
*/
void generateInfrastructureLayerWithMessaging() {

    generateInfrastructureLayer();

    mkdirInProjectLayout(projectConfigInfo.messagingConfigsDirectoryPath);
    generateJmsConfig();
}

/* *********************************************************************************************** */
/* *********************************************************************************************** */

void generateWebInterfaceComponentWithMessaging() {

    cout << "  > app layers of web-interface-with-messaging component:" << endl;

    generateWebLayer();
    generateDomainLayerWithMessaging();
    generatePersistenceLayer();
    generateInfrastructureLayerWithMessaging();
}

#endif
