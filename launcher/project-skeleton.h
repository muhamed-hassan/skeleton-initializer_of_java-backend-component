#ifndef PROJECT_SKELETON_H
#define PROJECT_SKELETON_H

#include <iostream>
#include <string>
#include <set>
#include "application-configurer.h"
#include "utilities.h"
#include "../components/component.h"
#include "../components/pom-generator.h"
#include "../components/web-interface-component-files.h"
#include "../components/web-interface-with-messaging-component-files.h"
#include "../components/authorization-layer-component-files.h"

using namespace std;


/*
- folder layout of the project that will be generated:
  - `project-name` >
        src >
            main >
                java >
                    app
                resources
*/
void generateProjectLayout() {

    cout << "\n> Generating project layout:" << endl;

    mkdirInProjectLayout(applicationConfigurer.projectDirectoryPath);
    mkdirInProjectLayout(applicationConfigurer.srcDirectoryPath);
    mkdirInProjectLayout(applicationConfigurer.mainDirectoryPath);
    mkdirInProjectLayout(applicationConfigurer.javaDirectoryPath);
    mkdirInProjectLayout(applicationConfigurer.appDirectoryPath);
    mkdirInProjectLayout(applicationConfigurer.resourcesDirectoryPath);
}

/* *********************************************************************************************** */

/*
- Path of "git-repository-starter.txt"
  - `project-name` > git-repository-starter.txt
*/
void generateGitRepositoryStarter() {

    cout << "  > git-repository-starter" << endl;

    string fileContents = "1. Create new git repository on git-server.\n";
    fileContents += "\n";
    fileContents += "2. Use the below commands from the project's root directory";
    fileContents += " on your local machine after generating the project's skeleton:\n";
    fileContents += "\tgit init\n";
    fileContents += "\tgit add .\n";
    fileContents += "\tgit commit -m \"add project's skeleton\"\n";
    fileContents += "\tgit remote add origin git@github.com:<YOUR_GIT_USERNAME>/<REPOSITORY_NAME>.git\n";
    fileContents += "\tgit push -u origin master\n";

    writeTo(applicationConfigurer.gitRepositoryStarterFilePath, false, fileContents);
}

/* *********************************************************************************************** */

/*
- Path of "Launcher.java"
  - `project-name` > src > main > java > app > Launcher.java
*/
void generateAppEntryPoint() {

    cout << "  > app-entry-point" << endl;

    string fileContents = "package app;\n";
    fileContents += "\n";
    fileContents += "import org.springframework.boot.SpringApplication;\n";
    fileContents += "import org.springframework.boot.autoconfigure.EnableAutoConfiguration;\n";
    fileContents += "import org.springframework.context.annotation.ComponentScan;\n";
    fileContents += "import org.springframework.context.annotation.Configuration;\n";
    fileContents += "\n";
    fileContents += "@Configuration\n";
    fileContents += "@EnableAutoConfiguration\n";
    fileContents += "@ComponentScan\n";
    fileContents += "public class Launcher {\n";
    fileContents += "\n";
    fileContents += "\tpublic static void main(String[] args) {\n";
    fileContents += "\t\tSpringApplication.run(Launcher.class, args);\n";
    fileContents += "\t}\n";
    fileContents += "}\n";

    writeTo(applicationConfigurer.appEntryPointFilePath, false, fileContents);
}

/* *********************************************************************************************** */

/*
- Path of ".gitignore"
  - `project-name` > .gitignore
*/
void generateGitignore() {

    cout << "  > .gitignore" << endl;

    string fileContents = "target/\n";
    fileContents += "\n";
    fileContents += ".classpath\n";
    fileContents += ".project\n";
    fileContents += ".settings\n";

    writeTo(applicationConfigurer.gitignoreFilePath, false, fileContents);
}

/* *********************************************************************************************** */

/*
- Path of "README.md"
  - `project-name` > README.md
*/
void generateReadme() {

    cout << "  > README.md" << endl;

    string fileContents = "TODO upon need";

    writeTo(applicationConfigurer.readmeFilePath, false, fileContents);
}

/* *********************************************************************************************** */

/*
- Path of "profiling-configurations"
  - `project-name` > src > main > resources >
        application.properties, application-local.properties, application-testing.properties, application-production.properties
*/
void generateApplicationProperties(set<AppConnectivitySettings> appConnectivitySettings) {

    cout << "  > writing profiling-configurations" << endl;

    string fileContentsOfCommonPropertiesFile = "";
    string fileContentsOfLocalProfilePropertiesFile = "";
    string fileContentsOfTestingProfilePropertiesFile = "";
    string fileContentsOfProductionProfilePropertiesFile = "";

    fileContentsOfCommonPropertiesFile += "# add common app configurations here that will be shared later between the 3 profiles of local, testing and production\n";

    for (set<AppConnectivitySettings>::iterator cursor = appConnectivitySettings.begin(); cursor != appConnectivitySettings.end(); cursor++) {

        switch (*cursor) {

            case DATA_BASE:
                cout << "    > add db configurations to application.properties" << endl;
                fileContentsOfCommonPropertiesFile += "\n";
                fileContentsOfCommonPropertiesFile += "# DB connection configurations: [Uncomment below configurations upon need]\n";
                fileContentsOfCommonPropertiesFile += "# spring.jpa.properties.hibernate.dialect=org.hibernate.dialect.MySQLDialect\n";
                fileContentsOfCommonPropertiesFile += "# spring.datasource.driverClassName=com.mysql.jdbc.Driver\n";

                cout << "    > add db configurations to application-local.properties" << endl;
                fileContentsOfLocalProfilePropertiesFile += "# DB connection configurations: [Uncomment and adjust below configurations upon need]\n";
                fileContentsOfLocalProfilePropertiesFile += "# spring.datasource.url=jdbc:mysql://localhost:3306/<SCHEMA-NAME>\n";
                fileContentsOfLocalProfilePropertiesFile += "# spring.datasource.username=<USERNAME>\n";
                fileContentsOfLocalProfilePropertiesFile += "# spring.datasource.password=<PASSWORD>\n";

                cout << "    > add db configurations to application-testing.properties" << endl;
                fileContentsOfTestingProfilePropertiesFile += "# DB connection configurations: [Uncomment and adjust below configurations upon need]\n";
                fileContentsOfTestingProfilePropertiesFile += "# spring.datasource.url=jdbc:mysql://<DNS-OF-DB>/<SCHEMA-NAME>\n";
                fileContentsOfTestingProfilePropertiesFile += "# spring.datasource.username=<USERNAME>\n";
                fileContentsOfTestingProfilePropertiesFile += "# spring.datasource.password=<PASSWORD>\n";

                cout << "    > add db configurations to application-production.properties" << endl;
                fileContentsOfProductionProfilePropertiesFile += "# DB connection configurations: [Uncomment and adjust below configurations upon need]\n";
                fileContentsOfProductionProfilePropertiesFile += "# spring.datasource.url=jdbc:mysql://<DNS-OF-DB>/<SCHEMA-NAME>\n";
                fileContentsOfProductionProfilePropertiesFile += "# spring.datasource.username=<USERNAME>\n";
                fileContentsOfProductionProfilePropertiesFile += "# spring.datasource.password=<PASSWORD>\n";
                break;

            case MESSAGE_BROKER:
                cout << "    > add mb configurations to application.properties" << endl;
                fileContentsOfCommonPropertiesFile += "\n";
                fileContentsOfCommonPropertiesFile += "# MB connection configurations: [Uncomment below configurations upon need]\n";
                fileContentsOfCommonPropertiesFile += "# 1 APP is made for 1 QUEUE\n";
                fileContentsOfCommonPropertiesFile += "# jms.activemq.queue=<QUEUE-NAME>\n";

                cout << "    > add mb configurations to application-local.properties" << endl;
                fileContentsOfLocalProfilePropertiesFile += "\n";
                fileContentsOfLocalProfilePropertiesFile += "# MB connection configurations: [Uncomment and adjust below configurations upon need]\n";
                fileContentsOfLocalProfilePropertiesFile += "# spring.activemq.broker-url=tcp://localhost:61616\n";
                fileContentsOfLocalProfilePropertiesFile += "# spring.activemq.user=<USERNAME>\n";
                fileContentsOfLocalProfilePropertiesFile += "# spring.activemq.password=<PASSWORD>\n";

                cout << "    > add mb configurations to application-testing.properties" << endl;
                fileContentsOfTestingProfilePropertiesFile += "\n";
                fileContentsOfTestingProfilePropertiesFile += "# MB connection configurations: [Uncomment and adjust below configurations upon need]\n";
                fileContentsOfTestingProfilePropertiesFile += "# spring.activemq.broker-url=tcp://<DNS-OF-MB>\n";
                fileContentsOfTestingProfilePropertiesFile += "# spring.activemq.user=<USERNAME>\n";
                fileContentsOfTestingProfilePropertiesFile += "# spring.activemq.password=<PASSWORD>\n";

                cout << "    > add mb configurations to application-production.properties" << endl;
                fileContentsOfProductionProfilePropertiesFile += "\n";
                fileContentsOfProductionProfilePropertiesFile += "# MB connection configurations: [Uncomment and adjust below configurations upon need]\n";
                fileContentsOfProductionProfilePropertiesFile += "# spring.activemq.broker-url=tcp://<DNS-OF-MB>\n";
                fileContentsOfProductionProfilePropertiesFile += "# spring.activemq.user=<USERNAME>\n";
                fileContentsOfProductionProfilePropertiesFile += "# spring.activemq.password=<PASSWORD>\n";
                break;
        }
    }

    writeTo(applicationConfigurer.commonPropertiesFilePath, false, fileContentsOfCommonPropertiesFile);
    writeTo(applicationConfigurer.localProfilePropertiesFilePath, false, fileContentsOfLocalProfilePropertiesFile);
    writeTo(applicationConfigurer.testingProfilePropertiesFilePath, false, fileContentsOfTestingProfilePropertiesFile);
    writeTo(applicationConfigurer.productionProfilePropertiesFilePath, false, fileContentsOfProductionProfilePropertiesFile);
}

/* *********************************************************************************************** */

/*
  # WEB_INTERFACE, WEB_INTERFACE_WITH_MESSAGING:
  ==============================================
  - `project-name` > src > main > java > app > web >
       controllers >
         SampleController
         models
         validators >
           SampleValidator
         transformers >
           SampleTransformer
         error_handler >
           SampleRestErrorHandler
           SampleException

  # USERS_ADMINISTRATION -> TODO
*/
void generateWebLayer(ComponentType componentType) {

    cout << "    > web layer" << endl;

    switch (component.type) {

        case WEB_INTERFACE:
        case WEB_INTERFACE_WITH_MESSAGING:
            mkdirInProjectLayout(applicationConfigurer.webLayerDirectoryPath);
            mkdirInProjectLayout(applicationConfigurer.controllersDirectoryPath);
            generateSampleController();
            mkdirInProjectLayout(applicationConfigurer.modelsDirectoryPath);
            mkdirInProjectLayout(applicationConfigurer.validatorsDirectoryPath);
            generateSampleValidator();
            mkdirInProjectLayout(applicationConfigurer.transformersDirectoryPath);
            generateSampleTransformer();
            mkdirInProjectLayout(applicationConfigurer.errHandlerDirectoryPath);
            generateSampleRestErrorHandler();
            generateSampleException();
            break;

        case SCHEDULED_JOBS:
        case SCHEDULED_JOBS_WITH_MESSAGING:
        case AUTHENTICATION:
            // DO NOTHING -> has no web-layer
            break;

        case USERS_ADMINISTRATION:

            break;
    }
}

/*
  # WEB_INTERFACE:
  ================
  - `project-name` > src > main > java > app > domain >
       UserService.java that belongs to authorization-layer
       exceptions

  # WEB_INTERFACE_WITH_MESSAGING:
  ===============================
  - `project-name` > src > main > java > app > domain >
       UserService.java that belongs to authorization-layer
       exceptions
       messaging >
         consumers >
           SampleMessageListener
         producers >
           SampleProducer
*/
void generateDomainLayer(ComponentType componentType) {

    cout << "    > domain layer" << endl;

    switch (component.type) {

        case WEB_INTERFACE:
            mkdirInProjectLayout(applicationConfigurer.domainLayerDirectoryPath);
            generateUserService();
            mkdirInProjectLayout(applicationConfigurer.domainLayerExceptionsDirectoryPath);
            break;

        case WEB_INTERFACE_WITH_MESSAGING:
            mkdirInProjectLayout(applicationConfigurer.domainLayerDirectoryPath);
            generateUserService();
            mkdirInProjectLayout(applicationConfigurer.domainLayerExceptionsDirectoryPath);
            mkdirInProjectLayout(applicationConfigurer.messagingDirectoryPath);
            mkdirInProjectLayout(applicationConfigurer.consumersDirectoryPath);
            generateSampleMessageListener();
            mkdirInProjectLayout(applicationConfigurer.producersDirectoryPath);
            generateSampleProducer();
            break;

        case SCHEDULED_JOBS:

            break;

        case SCHEDULED_JOBS_WITH_MESSAGING:

            break;

        case AUTHENTICATION:

            break;

        case USERS_ADMINISTRATION:

            break;
    }
}

/*
  # WEB_INTERFACE, WEB_INTERFACE_WITH_MESSAGING:
  ==============================================
  - `project-name` > src > main > java > app > persistence >
       entities (add entities that belongs to authorization-layer from business-component-1)
       repositories (add repositories that belongs to authorization-layer from business-component-1 >
         exceptions
*/
void generatePersistenceLayer(ComponentType componentType) {

    cout << "    > persistence layer" << endl;

    switch (component.type) {

        case WEB_INTERFACE:
        case WEB_INTERFACE_WITH_MESSAGING:
            mkdirInProjectLayout(applicationConfigurer.persistenceLayerDirectoryPath);
            mkdirInProjectLayout(applicationConfigurer.entitiesDirectoryPath);
            generateEntitiesOfAuthorizationLayer();
            mkdirInProjectLayout(applicationConfigurer.repositoriesDirectoryPath);
            generateRepositoriesOfAuthorizationLayer();
            mkdirInProjectLayout(applicationConfigurer.persistenceLayerExceptionsDirectoryPath);
            break;

        case SCHEDULED_JOBS:

            break;

        case SCHEDULED_JOBS_WITH_MESSAGING:

            break;

        case AUTHENTICATION:

            break;

        case USERS_ADMINISTRATION:

            break;
    }
}

/*
  # WEB_INTERFACE:
  ================
  - `project-name` > src > main > java > app > infrastructure >
       configurations >
         security >
           CorsFilter.java
           JwtAuthorizationFilter.java
           SecurityConfigurations.java

  # WEB_INTERFACE_WITH_MESSAGING:
  ===============================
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
void generateInfrastructureLayer(ComponentType componentType) {

    cout << "    > infrastructure layer" << endl;

    switch (component.type) {

        case WEB_INTERFACE:
            mkdirInProjectLayout(applicationConfigurer.infrastructureLayerDirectoryPath);
            mkdirInProjectLayout(applicationConfigurer.configurationsDirectoryPath);
            mkdirInProjectLayout(applicationConfigurer.securityConfigurationsDirectoryPath);
            generateSecurityConfigurationsOfBusinessComponent();
            break;

        case WEB_INTERFACE_WITH_MESSAGING:
            mkdirInProjectLayout(applicationConfigurer.infrastructureLayerDirectoryPath);
            mkdirInProjectLayout(applicationConfigurer.configurationsDirectoryPath);
            mkdirInProjectLayout(applicationConfigurer.securityConfigurationsDirectoryPath);
            generateSecurityConfigurationsOfBusinessComponent();
            mkdirInProjectLayout(applicationConfigurer.messagingConfigurationsDirectoryPath);
            generateJmsConfigurations();
            break;

        case SCHEDULED_JOBS:

            break;

        case SCHEDULED_JOBS_WITH_MESSAGING:

            break;

        case AUTHENTICATION:

            break;

        case USERS_ADMINISTRATION:

            break;
    }
}

void generateComponent(ComponentType componentType) {

    cout << "  > application layers:" << endl;

    generateWebLayer(componentType);
    generateDomainLayer(componentType);
    generatePersistenceLayer(componentType);
    generateInfrastructureLayer(componentType);
}

void startComponentGeneration(string componentPurpose) {

    component.type = component.toEnum(componentPurpose);

    generateProjectLayout();
    generateGitRepositoryStarter();
    generateGitignore();
    generateReadme();
    generateAppEntryPoint();

    set<PomDependencies> componentDependencies = {CORE, DB};
    set<AppConnectivitySettings> appConnectivitySettings = {DATA_BASE};

    switch (component.type) {

        case WEB_INTERFACE:
            componentDependencies.insert(SECURITY);
            componentDependencies.insert(WEB);
            generatePom(componentDependencies);
            generateApplicationProperties(appConnectivitySettings);
            generateComponent(component.type);
            break;

        case WEB_INTERFACE_WITH_MESSAGING:
            componentDependencies.insert(SECURITY);
            componentDependencies.insert(WEB);
            componentDependencies.insert(MESSAGING);
            generatePom(componentDependencies);
            appConnectivitySettings.insert(MESSAGE_BROKER);
            generateApplicationProperties(appConnectivitySettings);
            generateComponent(component.type);
            break;

        case SCHEDULED_JOBS:
            generatePom(componentDependencies);
            generateApplicationProperties(appConnectivitySettings);
            generateComponent(component.type);
            break;

        case SCHEDULED_JOBS_WITH_MESSAGING:
            componentDependencies.insert(MESSAGING);
            generatePom(componentDependencies);
            appConnectivitySettings.insert(MESSAGE_BROKER);
            generateApplicationProperties(appConnectivitySettings);
            generateComponent(component.type);
            break;

        case AUTHENTICATION:
            componentDependencies.insert(SECURITY);
            componentDependencies.insert(WEB);
            generatePom(componentDependencies);
            generateApplicationProperties(appConnectivitySettings);
            generateComponent(component.type);
            break;

        case USERS_ADMINISTRATION:
            componentDependencies.insert(SECURITY);
            componentDependencies.insert(WEB);
            generatePom(componentDependencies);
            generateApplicationProperties(appConnectivitySettings);
            generateComponent(component.type);
            break;
    }
}

#endif
