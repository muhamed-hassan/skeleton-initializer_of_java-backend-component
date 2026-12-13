#ifndef PROJECT_SKELETON_GENERATOR_H
#define PROJECT_SKELETON_GENERATOR_H

#include <iostream>
#include <string>
#include <set>
#include "utilities.h"
#include "../components/application-configurer.h"
#include "../components/component.h"
#include "../components/generator.h"
#include "../components/pom-generator.h"
#include "../components/profiling-configurations-generator.h"
#include "../app-layers/web-layer-generator.h"
#include "../app-layers/domain-layer-generator.h"
#include "../app-layers/persistence-layer-generator.h"
#include "../app-layers/infrastructure-layer-generator.h"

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

/*
- Path of "Launcher.java"
  - `project-name` > src > main > java > app > Launcher.java
*/
void generateAppEntryPointFile() {

    cout << "  > app-entry-point" << endl;

    string fileContents ("package app;\n");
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
            fileContents += "\n";
            fileContents += "}\n";

    writeTo(applicationConfigurer.appEntryPointFilePath, false, fileContents);
}

/*
- Path of "git-repository-starter.txt"
  - `project-name` > git-repository-starter.txt
*/
void generateGitRepositoryStarterFile() {

    cout << "  > git-repository-starter" << endl;

    string fileContents ("1. Create new git repository on git-server.\n");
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

/*
- Path of ".gitignore"
  - `project-name` > .gitignore
*/
void generateGitignoreFile() {

    cout << "  > .gitignore" << endl;

    string fileContents ("target/\n");
            fileContents += "\n";
            fileContents += ".classpath\n";
            fileContents += ".project\n";
            fileContents += ".settings\n";

    writeTo(applicationConfigurer.gitignoreFilePath, false, fileContents);
}

/*
- Path of "README.md"
  - `project-name` > README.md
*/
void generateReadmeFile() {

    cout << "  > README.md" << endl;

    string fileContents ("TODO upon need");

    writeTo(applicationConfigurer.readmeFilePath, false, fileContents);
}

/*
- Path of "sample-web-validation-system-settings-sql-script"
  - `project-name` > sample-web-validation-system-settings-sql-script
*/
void generateSampleWebValidationSystemSettingsSqlScriptFile() {

    cout << "  > sample-web-validation-system-settings-sql-script" << endl;

    string fileContents ("-- Execuated on a component level that has a web-interface\n");
            fileContents += "/*\n";
            fileContents += "-- insert a record for each validator\n";
            fileContents += "-- Example 1: INSERT INTO `validator` ( `name` ) VALUES ( 'CustomerValidator' );\n";
            fileContents += "INSERT INTO `validator` ( `name` ) VALUES ( '<DB_ENTITY_NAME>Validator' );\n";
            fileContents += "\n";
            fileContents += "\n";
            fileContents += "-- insert 2 records for each field that might be a textual_validation_rule or a numeric_validation_rule in 2 tables as those combinations:\n";
            fileContents += "--   ( validation_rule and textual_validation_rule ) OR ( validation_rule and numeric_validation_rule )\n";
            fileContents += "-- Example 2:\n";
            fileContents += "-- INSERT INTO `validation_rule` ( `field_name`, `validation_message`, `validator_id` )\n";
            fileContents += "--    VALUES ( 'name', 'Name contains invalid characters which shall contain letters with minimum of 5 characters and maximum of 250 characters.',\n";
            fileContents += "--             (SELECT `id` FROM `validator` WHERE `name` = 'CustomerValidator') );\n";
            fileContents += "-- Example 3:\n";
            fileContents += "-- INSERT INTO `validation_rule` ( `field_name`, `validation_message`, `validator_id` )\n";
            fileContents += "--    VALUES ( 'balance', 'Initial balance should be 1,000.0 £', (SELECT `id` FROM `validator` WHERE `name` = 'CustomerValidator') );\n";
            fileContents += "INSERT INTO `validation_rule` ( `field_name`, `validation_message`, `validator_id` )\n";
            fileContents += "    VALUES ( '<FIELD_NAME>', '<VALIDATION_MESSAGE>', (SELECT `id` FROM `validator` WHERE `name` = '<DB_ENTITY_NAME>Validator') );\n";
            fileContents += "\n";
            fileContents += "-- Remaining recrod of example 2:\n";
            fileContents += "-- INSERT INTO `textual_validation_rule` ( `textual_validation_rule_id`, `required_message`, `validation_regex_pattern` )\n";
            fileContents += "--    VALUES ( (SELECT `id` FROM `validation_rule` WHERE `field_name` = 'name' ), 'Name is required.', '[a-zA-Z\\ ]{5,250}' );\n";
            fileContents += "INSERT INTO `textual_validation_rule` ( `textual_validation_rule_id`, `required_message`, `validation_regex_pattern` )\n";
            fileContents += "    VALUES ( (SELECT `id` FROM `validation_rule` WHERE `field_name` = '<FIELD_NAME>' ), '<REQUIRED_MESSAGE>', '<VALIDATION_REGEX_PATTERN>' );\n";
            fileContents += "\n";
            fileContents += "-- Remaining recrod of example 3:\n";
            fileContents += "-- INSERT INTO `numeric_validation_rule` ( `numeric_validation_rule_id`, `validation_comparison_operator`, `validation_threshold_value` )\n";
            fileContents += "--    VALUES ( (SELECT `id` FROM `validation_rule` WHERE `field_name` = 'balance' ), '!=', 1000 );\n";
            fileContents += "INSERT INTO `numeric_validation_rule` ( `numeric_validation_rule_id`, `validation_comparison_operator`, `validation_threshold_value` )\n";
            fileContents += "    VALUES ( (SELECT `id` FROM `validation_rule` WHERE `field_name` = '<FIELD_NAME>' ), '<VALIDATION_COMPARISON_OPERATOR>', <VALIDATION_THRESHOLD_VALUE> );\n";
            fileContents += "*/\n";

    writeTo(applicationConfigurer.sampleWebValidationSystemSettingsSqlScriptFilePath, false, fileContents);
}


/* *********************************************************************************************** */
/* *********************************************************************************************** */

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
    generateGitRepositoryStarterFile();
    generateGitignoreFile();
    generateReadmeFile();

    set<PomDependencies> componentDependencies = {CORE, DB};
    set<AppConnectivitySettings> appConnectivitySettings = {DATA_BASE};

    switch (component.type) {

        case WEB_INTERFACE:
            componentDependencies.insert(SECURITY);
            componentDependencies.insert(WEB);
            generateSampleWebValidationSystemSettingsSqlScriptFile();
            break;

        case WEB_INTERFACE_WITH_MESSAGING:
            componentDependencies.insert(SECURITY);
            componentDependencies.insert(WEB);
            componentDependencies.insert(MESSAGING);
            appConnectivitySettings.insert(MESSAGE_BROKER);
            generateSampleWebValidationSystemSettingsSqlScriptFile();
            break;

        case SCHEDULED_JOBS:
            generatePom(componentDependencies);
            break;

        case SCHEDULED_JOBS_WITH_MESSAGING:
            componentDependencies.insert(MESSAGING);
            appConnectivitySettings.insert(MESSAGE_BROKER);
            break;

        case AUTHENTICATION:
            componentDependencies.insert(SECURITY);
            componentDependencies.insert(WEB);
            break;

        case USERS_ADMINISTRATION:
            componentDependencies.insert(SECURITY);
            componentDependencies.insert(WEB);
            break;
    }
    generatePom(componentDependencies);
    generateAppEntryPointFile();
    generateApplicationProperties(appConnectivitySettings);
    generateComponent(component.type);

}

#endif
