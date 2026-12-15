#ifndef COMPONENT_H
#define COMPONENT_H

#include <string>
#include "application-configurer.h"

using namespace std;


enum ComponentType {

    WEB_INTERFACE, WEB_INTERFACE_WITH_MESSAGING,
    SCHEDULED_JOBS, SCHEDULED_JOBS_WITH_MESSAGING,
    AUTHENTICATION, USERS_ADMINISTRATION
};

struct Component {

  ComponentType type;

  vector<PomDependency> componentDependencies;

  vector<AppConnectivitySetting> appConnectivitySettings;

  void init() {

    string componentPurpose = cmdParameters.componentPurpose;
    if (componentPurpose.compare("web-interface") == 0) {
        type = WEB_INTERFACE;
    } else if (componentPurpose.compare("web-interface-with-messaging") == 0) {
        type = WEB_INTERFACE_WITH_MESSAGING;
    } else if (componentPurpose.compare("scheduled-jobs") == 0) {
        type = SCHEDULED_JOBS;
    } else if (componentPurpose.compare("scheduled-jobs-with-messaging") == 0) {
        type = SCHEDULED_JOBS_WITH_MESSAGING;
    } else if (componentPurpose.compare("authentication") == 0) {
        type = AUTHENTICATION;
    } else if (componentPurpose.compare("users-administration") == 0) {
        type = USERS_ADMINISTRATION;
    }

    componentDependencies = {CORE, DB};
    appConnectivitySettings = {DATA_BASE};
  }

} component;

#endif
