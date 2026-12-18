#ifndef SWVSSSS_GENERATOR_H
#define SWVSSSS_GENERATOR_H

#include <iostream>
#include <string>
#include "application-configurer.h"
#include "generator.h"

using namespace std;


/*
- Path of "sample-web-validation-system-settings-sql-script"
  - `project-name` > sample-web-validation-system-settings-sql-script
*/
void generateSampleWebValidationSystemSettingsSqlScriptFile() {

    cout << "  > sample-web-validation-system-settings-sql-script" << endl;

    string fileContents ("-- Execuated on a component level that has a web-interface\n");
            fileContents += "/*\n";
            fileContents += "-- Each web service in a system contains a set of validators.\n";
            fileContents += "-- Example 1: INSERT INTO `web_service` ( `name` ) VALUES ( 'ex01_restful_web-service' );\n";
            fileContents += "INSERT INTO `web_service` ( `name` ) VALUES ( '<WEB_SERVICE_NAME>' );\n";
            fileContents += "\n";
            fileContents += "-- Each validator is responsible of validating a set of fields in models that belong to a certain controller.\n";
            fileContents += "-- insert a record for each validator\n";
            fileContents += "-- Example 2: INSERT INTO `validator` ( `name` ) VALUES ( 'CustomerValidator' );\n";
            fileContents += "INSERT INTO `validator` ( `name`, `web_service_id` )\n";
            fileContents += "    VALUES ( '<DB_ENTITY_NAME>Validator', (SELECT `id` FROM `web_service` WHERE `name` = 'ex01_restful_web-service') );\n";
            fileContents += "\n";
            fileContents += "-- insert 2 records for each field that might be a textual_validation_rule or a numeric_validation_rule in 2 tables as those combinations:\n";
            fileContents += "--   ( validation_rule and textual_validation_rule ) OR ( validation_rule and numeric_validation_rule )\n";
            fileContents += "-- Example 3:\n";
            fileContents += "-- INSERT INTO `validation_rule` ( `field_name`, `validation_message`, `validator_id` )\n";
            fileContents += "--    VALUES ( 'name', 'Name contains invalid characters which shall contain letters with minimum of 5 characters and maximum of 250 characters.',\n";
            fileContents += "--             (SELECT `id` FROM `validator` WHERE `name` = 'CustomerValidator') );\n";
            fileContents += "-- Example 4:\n";
            fileContents += "-- INSERT INTO `validation_rule` ( `field_name`, `validation_message`, `validator_id` )\n";
            fileContents += "--    VALUES ( 'balance', 'Initial balance should be 1,000.0 £', (SELECT `id` FROM `validator` WHERE `name` = 'CustomerValidator') );\n";
            fileContents += "INSERT INTO `validation_rule` ( `field_name`, `validation_message`, `validator_id` )\n";
            fileContents += "    VALUES ( '<FIELD_NAME>', '<VALIDATION_MESSAGE>', (SELECT `id` FROM `validator` WHERE `name` = '<DB_ENTITY_NAME>Validator') );\n";
            fileContents += "\n";
            fileContents += "-- Remaining recrod of example 3:\n";
            fileContents += "-- INSERT INTO `textual_validation_rule` ( `textual_validation_rule_id`, `required_message`, `validation_regex_pattern` )\n";
            fileContents += "--    VALUES ( (SELECT `id` FROM `validation_rule` WHERE `field_name` = 'name' ), 'Name is required.', '[a-zA-Z\\ ]{5,250}' );\n";
            fileContents += "INSERT INTO `textual_validation_rule` ( `textual_validation_rule_id`, `required_message`, `validation_regex_pattern` )\n";
            fileContents += "    VALUES ( (SELECT `id` FROM `validation_rule` WHERE `field_name` = '<FIELD_NAME>' ), '<REQUIRED_MESSAGE>', '<VALIDATION_REGEX_PATTERN>' );\n";
            fileContents += "\n";
            fileContents += "-- Remaining recrod of example 4:\n";
            fileContents += "-- INSERT INTO `numeric_validation_rule` ( `numeric_validation_rule_id`, `validation_comparison_operator`, `validation_threshold_value` )\n";
            fileContents += "--    VALUES ( (SELECT `id` FROM `validation_rule` WHERE `field_name` = 'balance' ), '!=', 1000 );\n";
            fileContents += "INSERT INTO `numeric_validation_rule` ( `numeric_validation_rule_id`, `validation_comparison_operator`, `validation_threshold_value` )\n";
            fileContents += "    VALUES ( (SELECT `id` FROM `validation_rule` WHERE `field_name` = '<FIELD_NAME>' ), '<VALIDATION_COMPARISON_OPERATOR>', <VALIDATION_THRESHOLD_VALUE> );\n";
            fileContents += "*/\n";

    writeTo(applicationConfigurer.sampleWebValidationSystemSettingsSqlScriptFilePath, false, fileContents);
}

#endif
