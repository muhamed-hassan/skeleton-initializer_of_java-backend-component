#ifndef PROJECT_SKELETON_H
#define PROJECT_SKELETON_H

#include <iostream>
#include <string>
#include <set>
#include "../utils/configs.h"
#include "../utils/utils.h"
#include "../components/pom-segments.h"

using namespace std;

/*
- folder layout of the project that will be generated:
  - `project-name` > src > main >
    java > com > app
    resources
*/
void generateProjectLayout() {

    cout << "> Generating project layout:" << endl;

    mkdirInProjectLayout(projectConfigInfo.projectDirectoryPath);
    mkdirInProjectLayout(projectConfigInfo.srcDirectoryPath);
    mkdirInProjectLayout(projectConfigInfo.mainDirectoryPath);
    mkdirInProjectLayout(projectConfigInfo.javaDirectoryPath);
    mkdirInProjectLayout(projectConfigInfo.comDirectoryPath);
    mkdirInProjectLayout(projectConfigInfo.appDirectoryPath);
    mkdirInProjectLayout(projectConfigInfo.resourcesDirectoryPath);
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

    writeTo(projectConfigInfo.gitRepositoryStarterFilePath, false, fileContents);
}

/* *********************************************************************************************** */

/*
- Path of "Launcher.java"
  - `project-name` > src > main > java > com > app > Launcher.java
*/
void generateAppEntryPoint() {

    cout << "  > app-entry-point" << endl;

    string fileContents = "package com.app;\n";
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

    writeTo(projectConfigInfo.appEntryPointFilePath, false, fileContents);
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

    writeTo(projectConfigInfo.gitignoreFilePath, false, fileContents);
}

/* *********************************************************************************************** */

/*
- Path of "README.md"
  - `project-name` > README.md
*/
void generateReadme() {

    cout << "  > README.md" << endl;

    string fileContents = "TODO upon need";

    writeTo(projectConfigInfo.readmeFilePath, false, fileContents);
}

/* *********************************************************************************************** */

/*
- Path of "pom.xml"
  - `project-name` > pom.xml
*/

void generatePom(set<PomDependencies> componentDependencies) {

    cout << "  > adding dependencies to pom.xml" << endl;

    generatePomBOF();

    for (set<PomDependencies>::iterator cursor = componentDependencies.begin(); cursor != componentDependencies.end(); cursor++) {

        switch (*cursor) {

            case CORE:
                addCoreDependencyToPom();
                break;

            case SECURITY:
                addSecurityDependencyToPom();
                break;

            case WEB:
                addWebDependencyToPom();
                break;

            case DB:
                addDbDependencyToPom();
                break;

            case MESSAGING:
                addMessagingDependencyToPom();
                break;
        }
    }

    generatePomEOF();
}

/* *********************************************************************************************** */

/*
- Path of "profiling-configurations"
  - `project-name` > src > main > resources >
        application.properties, application-local.properties, application-testing.properties, application-production.properties
*/
void generateApplicationProperties(set<ProfilingConfigurations> profilingConfigurations) {

    cout << "  > writing profiling-configurations" << endl;

    string fileContentsOfCommonPropertiesFile = "";
    string fileContentsOfLocalProfilePropertiesFile = "";
    string fileContentsOfTestingProfilePropertiesFile = "";
    string fileContentsOfProductionProfilePropertiesFile = "";

    fileContentsOfCommonPropertiesFile += "# add common app configs here that will be shared later between the 3 profiles of local, testing and production\n";

    for (set<ProfilingConfigurations>::iterator cursor = profilingConfigurations.begin(); cursor != profilingConfigurations.end(); cursor++) {

        switch (*cursor) {

            case DATA_BASE:
                cout << "    > add db configurations to application.properties" << endl;
                fileContentsOfCommonPropertiesFile += "\n";
                fileContentsOfCommonPropertiesFile += "# DB connection configs: [Uncomment below configs upon need]\n";
                fileContentsOfCommonPropertiesFile += "# spring.jpa.properties.hibernate.dialect=org.hibernate.dialect.MySQLDialect\n";
                fileContentsOfCommonPropertiesFile += "# spring.datasource.driverClassName=com.mysql.jdbc.Driver\n";

                cout << "    > add db configurations to application-local.properties" << endl;
                fileContentsOfLocalProfilePropertiesFile += "# DB connection configs: [Uncomment and adjust below configs upon need]\n";
                fileContentsOfLocalProfilePropertiesFile += "# spring.datasource.url=jdbc:mysql://localhost:3306/<SCHEMA-NAME>\n";
                fileContentsOfLocalProfilePropertiesFile += "# spring.datasource.username=<USERNAME>\n";
                fileContentsOfLocalProfilePropertiesFile += "# spring.datasource.password=<PASSWORD>\n";

                cout << "    > add db configurations to application-testing.properties" << endl;
                fileContentsOfTestingProfilePropertiesFile += "# DB connection configs: [Uncomment and adjust below configs upon need]\n";
                fileContentsOfTestingProfilePropertiesFile += "# spring.datasource.url=jdbc:mysql://<DNS-OF-DB>/<SCHEMA-NAME>\n";
                fileContentsOfTestingProfilePropertiesFile += "# spring.datasource.username=<USERNAME>\n";
                fileContentsOfTestingProfilePropertiesFile += "# spring.datasource.password=<PASSWORD>\n";

                cout << "    > add db configurations to application-production.properties" << endl;
                fileContentsOfProductionProfilePropertiesFile += "# DB connection configs: [Uncomment and adjust below configs upon need]\n";
                fileContentsOfProductionProfilePropertiesFile += "# spring.datasource.url=jdbc:mysql://<DNS-OF-DB>/<SCHEMA-NAME>\n";
                fileContentsOfProductionProfilePropertiesFile += "# spring.datasource.username=<USERNAME>\n";
                fileContentsOfProductionProfilePropertiesFile += "# spring.datasource.password=<PASSWORD>\n";
                break;

            case MESSAGE_BROKER:
                cout << "    > add mb configurations to application.properties" << endl;
                fileContentsOfCommonPropertiesFile += "\n";
                fileContentsOfCommonPropertiesFile += "# MB connection configs: [Uncomment below configs upon need]\n";
                fileContentsOfCommonPropertiesFile += "# 1 APP is made for 1 QUEUE\n";
                fileContentsOfCommonPropertiesFile += "# jms.activemq.queue=<QUEUE-NAME>\n";

                cout << "    > add mb configurations to application-local.properties" << endl;
                fileContentsOfLocalProfilePropertiesFile += "\n";
                fileContentsOfLocalProfilePropertiesFile += "# MB connection configs: [Uncomment and adjust below configs upon need]\n";
                fileContentsOfLocalProfilePropertiesFile += "# spring.activemq.broker-url=tcp://localhost:61616\n";
                fileContentsOfLocalProfilePropertiesFile += "# spring.activemq.user=<USERNAME>\n";
                fileContentsOfLocalProfilePropertiesFile += "# spring.activemq.password=<PASSWORD>\n";

                cout << "    > add mb configurations to application-testing.properties" << endl;
                fileContentsOfTestingProfilePropertiesFile += "\n";
                fileContentsOfTestingProfilePropertiesFile += "# MB connection configs: [Uncomment and adjust below configs upon need]\n";
                fileContentsOfTestingProfilePropertiesFile += "# spring.activemq.broker-url=tcp://<DNS-OF-MB>\n";
                fileContentsOfTestingProfilePropertiesFile += "# spring.activemq.user=<USERNAME>\n";
                fileContentsOfTestingProfilePropertiesFile += "# spring.activemq.password=<PASSWORD>\n";

                cout << "    > add mb configurations to application-production.properties" << endl;
                fileContentsOfProductionProfilePropertiesFile += "\n";
                fileContentsOfProductionProfilePropertiesFile += "# MB connection configs: [Uncomment and adjust below configs upon need]\n";
                fileContentsOfProductionProfilePropertiesFile += "# spring.activemq.broker-url=tcp://<DNS-OF-MB>\n";
                fileContentsOfProductionProfilePropertiesFile += "# spring.activemq.user=<USERNAME>\n";
                fileContentsOfProductionProfilePropertiesFile += "# spring.activemq.password=<PASSWORD>\n";
                break;
        }
    }

    writeTo(projectConfigInfo.commonPropertiesFilePath, false, fileContentsOfCommonPropertiesFile);
    writeTo(projectConfigInfo.localProfilePropertiesFilePath, false, fileContentsOfLocalProfilePropertiesFile);
    writeTo(projectConfigInfo.testingProfilePropertiesFilePath, false, fileContentsOfTestingProfilePropertiesFile);
    writeTo(projectConfigInfo.productionProfilePropertiesFilePath, false, fileContentsOfProductionProfilePropertiesFile);
}

#endif
