#ifndef PROFILING_CONFIGURATIONS_GENERATOR_H
#define PROFILING_CONFIGURATIONS_GENERATOR_H

#include <iostream>
#include <string>
#include <vector>
#include "generator.h"
#include "application-configurer.h"

using namespace std;


/*
- Path of "profiling-configurations"
  - `project-name` > src > main > resources >
        application.properties, application-local.properties, application-testing.properties, application-production.properties
*/
void generateApplicationPropertiesFile() {

    cout << "  > writing profiling-configurations" << endl;

    string fileContentsOfCommonPropertiesFile ("");
    string fileContentsOfLocalProfilePropertiesFile ("");
    string fileContentsOfTestingProfilePropertiesFile ("");
    string fileContentsOfProductionProfilePropertiesFile ("");

    fileContentsOfCommonPropertiesFile += "# add common app configurations here that will be shared later between the 3 profiles of local, testing and production\n";

    vector<AppConnectivitySetting> appConnectivitySettings = component.appConnectivitySettings;
    for (int cursor = 0; cursor < appConnectivitySettings.size(); cursor++) {

        switch (appConnectivitySettings.at(cursor)) {

            case DATA_BASE:
                cout << "    > adding db configurations to" << endl;

                cout << "      > application.properties" << endl;
                fileContentsOfCommonPropertiesFile += "\n";
                fileContentsOfCommonPropertiesFile += "# DB connection configurations: [Uncomment below configurations upon need]\n";
                fileContentsOfCommonPropertiesFile += "# spring.jpa.properties.hibernate.dialect=org.hibernate.dialect.MySQLDialect\n";
                fileContentsOfCommonPropertiesFile += "# spring.datasource.driverClassName=com.mysql.jdbc.Driver\n";

                cout << "      > application-local.properties" << endl;
                fileContentsOfLocalProfilePropertiesFile += "# DB connection configurations: [Uncomment and adjust below configurations upon need]\n";
                fileContentsOfLocalProfilePropertiesFile += "# spring.datasource.url=jdbc:mysql://localhost:3306/<SCHEMA-NAME>\n";
                fileContentsOfLocalProfilePropertiesFile += "# spring.datasource.username=<USERNAME>\n";
                fileContentsOfLocalProfilePropertiesFile += "# spring.datasource.password=<PASSWORD>\n";

                cout << "      > application-testing.properties" << endl;
                fileContentsOfTestingProfilePropertiesFile += "# DB connection configurations: [Uncomment and adjust below configurations upon need]\n";
                fileContentsOfTestingProfilePropertiesFile += "# spring.datasource.url=jdbc:mysql://<DNS-OF-DB>/<SCHEMA-NAME>\n";
                fileContentsOfTestingProfilePropertiesFile += "# spring.datasource.username=<USERNAME>\n";
                fileContentsOfTestingProfilePropertiesFile += "# spring.datasource.password=<PASSWORD>\n";

                cout << "      > application-production.properties" << endl;
                fileContentsOfProductionProfilePropertiesFile += "# DB connection configurations: [Uncomment and adjust below configurations upon need]\n";
                fileContentsOfProductionProfilePropertiesFile += "# spring.datasource.url=jdbc:mysql://<DNS-OF-DB>/<SCHEMA-NAME>\n";
                fileContentsOfProductionProfilePropertiesFile += "# spring.datasource.username=<USERNAME>\n";
                fileContentsOfProductionProfilePropertiesFile += "# spring.datasource.password=<PASSWORD>\n";
                break;

            case MESSAGE_BROKER:
                cout << "    > adding mb configurations to" << endl;

                cout << "      > application.properties" << endl;
                fileContentsOfCommonPropertiesFile += "\n";
                fileContentsOfCommonPropertiesFile += "# MB connection configurations: [Uncomment below configurations upon need]\n";
                fileContentsOfCommonPropertiesFile += "# 1 APP is made for 1 QUEUE\n";
                fileContentsOfCommonPropertiesFile += "# jms.activemq.queue=<QUEUE-NAME>\n";

                cout << "      > application-local.properties" << endl;
                fileContentsOfLocalProfilePropertiesFile += "\n";
                fileContentsOfLocalProfilePropertiesFile += "# MB connection configurations: [Uncomment and adjust below configurations upon need]\n";
                fileContentsOfLocalProfilePropertiesFile += "# spring.activemq.broker-url=tcp://localhost:61616\n";
                fileContentsOfLocalProfilePropertiesFile += "# spring.activemq.user=<USERNAME>\n";
                fileContentsOfLocalProfilePropertiesFile += "# spring.activemq.password=<PASSWORD>\n";

                cout << "      > application-testing.properties" << endl;
                fileContentsOfTestingProfilePropertiesFile += "\n";
                fileContentsOfTestingProfilePropertiesFile += "# MB connection configurations: [Uncomment and adjust below configurations upon need]\n";
                fileContentsOfTestingProfilePropertiesFile += "# spring.activemq.broker-url=tcp://<DNS-OF-MB>\n";
                fileContentsOfTestingProfilePropertiesFile += "# spring.activemq.user=<USERNAME>\n";
                fileContentsOfTestingProfilePropertiesFile += "# spring.activemq.password=<PASSWORD>\n";

                cout << "      > application-production.properties" << endl;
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

#endif
