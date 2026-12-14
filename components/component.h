#ifndef COMPONENT_H
#define COMPONENT_H

#include <string>

using namespace std;


enum ComponentType {

    WEB_INTERFACE,

    WEB_INTERFACE_WITH_MESSAGING,

    SCHEDULED_JOBS,

    SCHEDULED_JOBS_WITH_MESSAGING,

    AUTHENTICATION,

    USERS_ADMINISTRATION,

    NONE
};


struct Component {

  ComponentType type;


  ComponentType toEnum(string componentPurpose) {

    ComponentType componentType = NONE;

    if (componentPurpose.compare("web-interface") == 0) {

        componentType = WEB_INTERFACE;

    } else if (componentPurpose.compare("web-interface-with-messaging") == 0) {

        componentType = WEB_INTERFACE_WITH_MESSAGING;

    } else if (componentPurpose.compare("scheduled-jobs") == 0) {

        componentType = SCHEDULED_JOBS;

    } else if (componentPurpose.compare("scheduled-jobs-with-messaging") == 0) {

        componentType = SCHEDULED_JOBS_WITH_MESSAGING;

    } else if (componentPurpose.compare("authentication") == 0) {

        componentType = AUTHENTICATION;

    } else if (componentPurpose.compare("users-administration") == 0) {

        componentType = USERS_ADMINISTRATION;

    }

    return componentType;
  }

};

Component component;

#endif
