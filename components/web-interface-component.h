#ifndef WEB_INTERFACE_COMPONENT_H
#define WEB_INTERFACE_COMPONENT_H

#include <iostream>
#include "../utils/configs.h"
#include "web-interface.h"

using namespace std;

void generateWebInterfaceComponent() {

    cout << "  > app layers of web-interface component:" << endl;

    generateWebLayer();
    generateDomainLayer();
    generatePersistenceLayer();
    generateInfrastructureLayer();
}

#endif
