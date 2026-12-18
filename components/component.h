#ifndef COMPONENT_H
#define COMPONENT_H

#include <iostream>
#include <string>
#include "../launcher/utilities.h"
#include "cmd-handler.h"

using namespace std;


struct ApplicationConfigurer {

    string outputDirectory;
    string projectName;

    string projectDirectoryPath;

    string pomFilePath;

    string gitRepositoryStarterFilePath;

    string gitignoreFilePath;

    string readmeFilePath;

    string sampleWebValidationSystemSettingsSqlScriptFilePath; // web-validation-system

    string srcDirectoryPath;
    string mainDirectoryPath;
    string javaDirectoryPath;
    string appDirectoryPath;

    string appEntryPointFilePath;

    string infrastructureLayerDirectoryPath;
    string configurationsDirectoryPath;
    string securityConfigurationsDirectoryPath;
    string corsFilterFilePath; // authorization-layer
    string jwtAuthorizationFilterFilePath; // authorization-layer
    string securityConfigurationsFilePath; // authorization-layer
    string webValidationSystemConfigurationsDirectoryPath; // web-validation-system
    string webValidatorsLoaderFilePath; // web-validation-system
    string webValidatorsSettingsFilePath; // web-validation-system
    string jmsConfigurationsFilePath;
    string messagingConfigurationsDirectoryPath;

    string persistenceLayerDirectoryPath;
    string entitiesDirectoryPath;
    string authorizationLayerEntitiesDirectoryPath; // authorization-layer
    string customGrantedAuthorityEntityFilePath; // authorization-layer
    string systemActorEntityFilePath; // authorization-layer
    string systemSecurityConfigurationEntityFilePath; // authorization-layer
    string screenEntityFilePath; // authorization-layer
    string userEntityFilePath; // authorization-layer
    string webValidationSystemEntitiesDirectoryPath; // web-validation-system
    string webServiceEntityFilePath; // web-validation-system
    string validatorEntityFilePath; // web-validation-system
    string validationRuleEntityFilePath; // web-validation-system
    string textualValidationRuleEntityFilePath; // web-validation-system
    string numericValidationRuleEntityFilePath; // web-validation-system
    string repositoriesDirectoryPath;
    string authorizationLayerRepositoriesDirectoryPath; // authorization-layer
    string systemSecurityConfigurationRepositoryFilePath; // authorization-layer
    string userRepositoryFilePath; // authorization-layer
    string customGrantedAuthorityRepositoryFilePath; // authorization-layer
    string webValidationSystemRepositoriesDirectoryPath; // web-validation-system
    string validatorRepositoryFilePath; // web-validation-system
    string validationRuleRepositoryFilePath; // web-validation-system
    string sampleRepositoryFilePath;

    string domainLayerDirectoryPath;
    string authorizationLayerServicesDirectoryPath; // authorization-layer
    string userServiceFilePath; // authorization-layer
    string webValidationSystemServicesDirectoryPath; // web-validation-system
    string validatorServiceFilePath; // web-validation-system
    string domainLayerExceptionsDirectoryPath;
    string domainValidationExceptionFilePath;
    string messagingDirectoryPath;
    string consumersDirectoryPath;
    string sampleMessageListenerFilePath;
    string producersDirectoryPath;
    string sampleProducerFilePath;

    string webLayerDirectoryPath;
    string controllersDirectoryPath;
    string sampleControllerFilePath;
    string modelsDirectoryPath;
    string webValidationSystemDirectoryPath; // web-validation-system
    string webValidatorFilePath; // web-validation-system
    string sampleValidatorFilePath; // web-validation-system
    string transformersDirectoryPath;
    string webTransformerFilePath;
    string sampleTransformerFilePath;
    string errHandlerDirectoryPath;
    string webErrorHandlerFilePath;
    string webValidationExceptionFilePath;

    string resourcesDirectoryPath;
    string commonPropertiesFilePath;
    string localProfilePropertiesFilePath;
    string testingProfilePropertiesFilePath;
    string productionProfilePropertiesFilePath;


    void initInfrastructureLayer() {

        infrastructureLayerDirectoryPath = javaDirectoryPath + "\\app\\infrastructure";
        configurationsDirectoryPath = infrastructureLayerDirectoryPath + "\\configurations";
        securityConfigurationsDirectoryPath = configurationsDirectoryPath + "\\security";
        corsFilterFilePath = securityConfigurationsDirectoryPath + "\\CorsFilter.java"; // authorization-layer
        jwtAuthorizationFilterFilePath = securityConfigurationsDirectoryPath + "\\JwtAuthorizationFilter.java"; // authorization-layer
        securityConfigurationsFilePath = securityConfigurationsDirectoryPath + "\\SecurityConfigurations.java"; // authorization-layer
        webValidationSystemConfigurationsDirectoryPath = configurationsDirectoryPath + "\\web_validation_system"; // web-validation-system
        webValidatorsLoaderFilePath = webValidationSystemConfigurationsDirectoryPath + "\\WebValidatorsLoader.java"; // web-validation-system
        webValidatorsSettingsFilePath = webValidationSystemConfigurationsDirectoryPath + "\\WebValidatorsSettings.java"; // web-validation-system
        messagingConfigurationsDirectoryPath = configurationsDirectoryPath + "\\messaging";
        jmsConfigurationsFilePath = messagingConfigurationsDirectoryPath + "\\JmsConfigurations.java";
    }

    void initPersistenceLayer() {

        persistenceLayerDirectoryPath = javaDirectoryPath + "\\app\\persistence";
        entitiesDirectoryPath = persistenceLayerDirectoryPath + "\\entities";
        authorizationLayerEntitiesDirectoryPath = entitiesDirectoryPath + "\\security"; // authorization-layer
        customGrantedAuthorityEntityFilePath = authorizationLayerEntitiesDirectoryPath + "\\CustomGrantedAuthority.java"; // authorization-layer
        systemActorEntityFilePath = authorizationLayerEntitiesDirectoryPath + "\\SystemActor.java"; // authorization-layer
        systemSecurityConfigurationEntityFilePath = authorizationLayerEntitiesDirectoryPath + "\\SystemSecurityConfiguration.java"; // authorization-layer
        screenEntityFilePath = authorizationLayerEntitiesDirectoryPath + "\\Screen.java"; // authorization-layer
        userEntityFilePath = authorizationLayerEntitiesDirectoryPath + "\\User.java"; // authorization-layer
        webValidationSystemEntitiesDirectoryPath = entitiesDirectoryPath + "\\web_validation_system"; // web-validation-system
        webServiceEntityFilePath = webValidationSystemEntitiesDirectoryPath + "\\WebService.java"; // web-validation-system
        validatorEntityFilePath = webValidationSystemEntitiesDirectoryPath + "\\Validator.java"; // web-validation-system
        validationRuleEntityFilePath = webValidationSystemEntitiesDirectoryPath + "\\ValidationRule.java"; // web-validation-system
        textualValidationRuleEntityFilePath = webValidationSystemEntitiesDirectoryPath + "\\TextualValidationRule.java"; // web-validation-system
        numericValidationRuleEntityFilePath = webValidationSystemEntitiesDirectoryPath + "\\NumericValidationRule.java"; // web-validation-system
        repositoriesDirectoryPath = persistenceLayerDirectoryPath + "\\repositories";
        authorizationLayerRepositoriesDirectoryPath = repositoriesDirectoryPath + "\\security"; // authorization-layer
        systemSecurityConfigurationRepositoryFilePath = authorizationLayerRepositoriesDirectoryPath + "\\SystemSecurityConfigurationRepository.java"; // authorization-layer
        userRepositoryFilePath = authorizationLayerRepositoriesDirectoryPath + "\\UserRepository.java"; // authorization-layer
        customGrantedAuthorityRepositoryFilePath = authorizationLayerRepositoriesDirectoryPath + "\\CustomGrantedAuthorityRepository.java"; // authorization-layer
        webValidationSystemRepositoriesDirectoryPath = repositoriesDirectoryPath + "\\web_validation_system"; // web-validation-system
        validatorRepositoryFilePath = webValidationSystemRepositoriesDirectoryPath + "\\ValidatorRepository.java"; // web-validation-system
        validationRuleRepositoryFilePath = webValidationSystemRepositoriesDirectoryPath + "\\ValidationRuleRepository.java"; // web-validation-system
        sampleRepositoryFilePath = repositoriesDirectoryPath + "\\SampleRepository";
    }

    void initDomainLayer() {

        domainLayerDirectoryPath = javaDirectoryPath + "\\app\\domain";
        authorizationLayerServicesDirectoryPath = domainLayerDirectoryPath + "\\security"; // authorization-layer
        userServiceFilePath = authorizationLayerServicesDirectoryPath + "\\UserService.java"; // authorization-layer
        webValidationSystemServicesDirectoryPath = domainLayerDirectoryPath + "\\web_validation_system"; // web-validation-system
        validatorServiceFilePath = webValidationSystemServicesDirectoryPath + "\\ValidatorService.java"; // web-validation-system
        domainLayerExceptionsDirectoryPath = domainLayerDirectoryPath + "\\exceptions";
        domainValidationExceptionFilePath = domainLayerExceptionsDirectoryPath + "\\DomainValidationException.java";
        messagingDirectoryPath = domainLayerDirectoryPath + "\\messaging";
        consumersDirectoryPath = messagingDirectoryPath + "\\consumers";
        sampleMessageListenerFilePath = consumersDirectoryPath + "\\SampleMessageListener";
        producersDirectoryPath = messagingDirectoryPath + "\\producers";
        sampleProducerFilePath = producersDirectoryPath + "\\SampleProducer";
    }

    void initWebLayer() {

        webLayerDirectoryPath = javaDirectoryPath + "\\app\\web";
        controllersDirectoryPath = webLayerDirectoryPath + "\\controllers";
        sampleControllerFilePath = controllersDirectoryPath + "\\SampleController";
        modelsDirectoryPath = controllersDirectoryPath + "\\models";
        webValidationSystemDirectoryPath = controllersDirectoryPath + "\\web_validation_system"; // web-validation-system
        webValidatorFilePath = webValidationSystemDirectoryPath + "\\WebValidator.java"; // web-validation-system
        sampleValidatorFilePath = webValidationSystemDirectoryPath + "\\SampleValidator"; // web-validation-system
        transformersDirectoryPath = controllersDirectoryPath + "\\transformers";
        webTransformerFilePath = transformersDirectoryPath + "\\WebTransformer.java";
        sampleTransformerFilePath = transformersDirectoryPath + "\\SampleTransformer";
        errHandlerDirectoryPath = controllersDirectoryPath + "\\error_handler";
        webErrorHandlerFilePath = errHandlerDirectoryPath + "\\WebErrorHandler.java";
        webValidationExceptionFilePath = errHandlerDirectoryPath + "\\WebValidationException.java";
    }

    void initProfilingConfigurations() {

        resourcesDirectoryPath = projectDirectoryPath + "\\src\\main\\resources";
        commonPropertiesFilePath = resourcesDirectoryPath + "\\application.properties";
        localProfilePropertiesFilePath = resourcesDirectoryPath + "\\application-local.properties";
        testingProfilePropertiesFilePath = resourcesDirectoryPath + "\\application-testing.properties";
        productionProfilePropertiesFilePath = resourcesDirectoryPath + "\\application-production.properties";
    }

    void initAppLayers() {

        initInfrastructureLayer();
        initPersistenceLayer();
        initDomainLayer();
        initWebLayer();
    }

    void initProjectConfigurations() {

        projectName = cmdParameters.projectName;
        outputDirectory = getFullPathOfOutputDirectory();

        projectDirectoryPath = outputDirectory + "\\" + projectName;

        pomFilePath = projectDirectoryPath + "\\pom.xml";

        gitRepositoryStarterFilePath = projectDirectoryPath + "\\git-repository-starter.txt";

        gitignoreFilePath = projectDirectoryPath + "\\.gitignore";

        readmeFilePath = projectDirectoryPath + "\\README.md";

        sampleWebValidationSystemSettingsSqlScriptFilePath = projectDirectoryPath + "\\sample-web-validation-system-settings-sql-script";

        srcDirectoryPath = projectDirectoryPath + "\\src";
        mainDirectoryPath = projectDirectoryPath + "\\src\\main";
        javaDirectoryPath = projectDirectoryPath + "\\src\\main\\java";
        appDirectoryPath = javaDirectoryPath + "\\app";

        appEntryPointFilePath = javaDirectoryPath + "\\app\\Launcher.java";

        initAppLayers();

        initProfilingConfigurations();
    }

};

ApplicationConfigurer applicationConfigurer;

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
