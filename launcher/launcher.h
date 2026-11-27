#ifndef LAUNCHER_H
#define LAUNCHER_H

#include <iostream>
#include <set>
#include "project-skeleton.h"
#include "../components/web-interface-component.h"
#include "../components/web-interface-with-messaging-component.h"

using namespace std;

void startComponentGeneration(string componentPurpose) {

    generateProjectLayout();
    generateGitRepositoryStarter();
    generateGitignore();
    generateReadme();
    generateAppEntryPoint();

    set<PomDependencies> componentDependencies = {CORE, DB};

    set<ProfilingConfigurations> profilingConfigurations = {DATA_BASE};

    if (componentPurpose.compare("web-interface") == 0) {

        componentDependencies.insert(SECURITY);
        componentDependencies.insert(WEB);
        generatePom(componentDependencies);

        generateApplicationProperties(profilingConfigurations);

        generateWebInterfaceComponent();

    } else if (componentPurpose.compare("web-interface-with-messaging") == 0) {

        componentDependencies.insert(SECURITY);
        componentDependencies.insert(WEB);
        componentDependencies.insert(MESSAGING);
        generatePom(componentDependencies);

        profilingConfigurations.insert(MESSAGE_BROKER);
        generateApplicationProperties(profilingConfigurations);

        generateWebInterfaceComponentWithMessaging();

    } else if (componentPurpose.compare("scheduled-jobs") == 0) {

        generatePom(componentDependencies);

        generateApplicationProperties(profilingConfigurations);

        //generateScheduledJobsComponent();

    } else if (componentPurpose.compare("scheduled-jobs-with-messaging") == 0) {

        componentDependencies.insert(MESSAGING);
        generatePom(componentDependencies);

        profilingConfigurations.insert(MESSAGE_BROKER);
        generateApplicationProperties(profilingConfigurations);

        //generateScheduledJobsComponentWithMessaging();

    } else if (componentPurpose.compare("authentication-component") == 0) {

        componentDependencies.insert(SECURITY);
        componentDependencies.insert(WEB);
        generatePom(componentDependencies);

        generateApplicationProperties(profilingConfigurations);

        //generateAuthenticationComponent();

    } else if (componentPurpose.compare("users-administration-component") == 0) {

        componentDependencies.insert(SECURITY);
        componentDependencies.insert(WEB);
        generatePom(componentDependencies);

        generateApplicationProperties(profilingConfigurations);

        //generateUsersAdministrationComponent();
    }

}

#endif
