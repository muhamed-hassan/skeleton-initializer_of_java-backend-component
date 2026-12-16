#ifndef COMPONENT_H
#define COMPONENT_H

#include <string>
#include "cmd-handler.h"

using namespace std;


enum AppConnectivitySetting {

    DATA_BASE, MESSAGE_BROKER
};

enum PomDependency {

    CORE, SECURITY, WEB, DB, MESSAGING
};

enum ComponentType {

    WEB_INTERFACE, WEB_INTERFACE_WITH_MESSAGING,
    SCHEDULED_JOBS, SCHEDULED_JOBS_WITH_MESSAGING,
    AUTHENTICATION, USERS_ADMINISTRATION
};

struct Component {

    ComponentType type;

    vector<PomDependency> componentDependencies;

    vector<AppConnectivitySetting> appConnectivitySettings;

    void fillComponentDependencies() {

        componentDependencies = {CORE, DB}; // default settings
        switch (type) {

            case WEB_INTERFACE:
                componentDependencies.push_back(SECURITY);
                componentDependencies.push_back(WEB);
                break;

            case WEB_INTERFACE_WITH_MESSAGING:
                componentDependencies.push_back(SECURITY);
                componentDependencies.push_back(WEB);
                componentDependencies.push_back(MESSAGING);
                break;

            case SCHEDULED_JOBS:
                break;

            case SCHEDULED_JOBS_WITH_MESSAGING:
                componentDependencies.push_back(MESSAGING);
                break;

            case AUTHENTICATION:
                componentDependencies.push_back(SECURITY);
                componentDependencies.push_back(WEB);
                break;

            case USERS_ADMINISTRATION:
                componentDependencies.push_back(SECURITY);
                componentDependencies.push_back(WEB);
                break;
        }
    }

    void fillAppConnectivitySettings() {

        appConnectivitySettings = {DATA_BASE}; // default settings
        switch (type) {

            case WEB_INTERFACE:
                break;

            case WEB_INTERFACE_WITH_MESSAGING:
                appConnectivitySettings.push_back(MESSAGE_BROKER);
                break;

            case SCHEDULED_JOBS:
                break;

            case SCHEDULED_JOBS_WITH_MESSAGING:
                appConnectivitySettings.push_back(MESSAGE_BROKER);
                break;

            case AUTHENTICATION:
                break;

            case USERS_ADMINISTRATION:
                break;
        }
    }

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

        fillComponentDependencies();
        fillAppConnectivitySettings();
    }

};

Component component;

#endif
