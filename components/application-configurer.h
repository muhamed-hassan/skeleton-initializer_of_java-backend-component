#ifndef APPLICATION_CONFIGURER_H
#define APPLICATION_CONFIGURER_H

#include <iostream>
#include <string>
#include "../launcher/utilities.h"

using namespace std;


struct ApplicationConfigurer {

    string outputDirectory;
    string projectName;

    string projectDirectoryPath;

    string pomFilePath;

    string gitRepositoryStarterFilePath;

    string gitignoreFilePath;

    string readmeFilePath;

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
    string jmsConfigurationsFilePath;
    string messagingConfigurationsDirectoryPath;

    string persistenceLayerDirectoryPath;
    string entitiesDirectoryPath;
    string customGrantedAuthorityEntityFilePath; // authorization-layer
    string systemActorEntityFilePath; // authorization-layer
    string systemSecurityConfigurationEntityFilePath; // authorization-layer
    string screenEntityFilePath; // authorization-layer
    string userEntityFilePath; // authorization-layer
    string repositoriesDirectoryPath;
    string systemSecurityConfigurationRepositoryFilePath; // authorization-layer
    string userRepositoryFilePath; // authorization-layer
    string customGrantedAuthorityRepositoryFilePath; // authorization-layer
    string persistenceLayerExceptionsDirectoryPath;

    string domainLayerDirectoryPath;
    string userServiceFilePath; // authorization-layer
    string domainLayerExceptionsDirectoryPath;
    string messagingDirectoryPath;
    string consumersDirectoryPath;
    string sampleMessageListenerFilePath;
    string producersDirectoryPath;
    string sampleProducerFilePath;

    string webLayerDirectoryPath;
    string controllersDirectoryPath;
    string sampleControllerFilePath;
    string modelsDirectoryPath;
    string validatorsDirectoryPath;
    string sampleValidatorFilePath;
    string transformersDirectoryPath;
    string sampleTransformerFilePath;
    string errHandlerDirectoryPath;
    string restErrorHandlerFilePath;
    string sampleExceptionFilePath;

    string resourcesDirectoryPath;
    string commonPropertiesFilePath;
    string localProfilePropertiesFilePath;
    string testingProfilePropertiesFilePath;
    string productionProfilePropertiesFilePath;


    void initWebLayer() {

        webLayerDirectoryPath = javaDirectoryPath + "\\app\\web";
        controllersDirectoryPath = webLayerDirectoryPath + "\\controllers";
        sampleControllerFilePath = controllersDirectoryPath + "\\SampleController";
        modelsDirectoryPath = controllersDirectoryPath + "\\models";
        validatorsDirectoryPath = controllersDirectoryPath + "\\validators";
        sampleValidatorFilePath = validatorsDirectoryPath + "\\SampleValidator";
        transformersDirectoryPath = controllersDirectoryPath + "\\transformers";
        sampleTransformerFilePath = transformersDirectoryPath + "\\SampleTransformer";
        errHandlerDirectoryPath = controllersDirectoryPath + "\\error_handler";
        restErrorHandlerFilePath = errHandlerDirectoryPath + "\\SampleRestErrorHandler";
        sampleExceptionFilePath = errHandlerDirectoryPath + "\\SampleException";
    }

    void initDomainLayer() {

        domainLayerDirectoryPath = javaDirectoryPath + "\\app\\domain";
        userServiceFilePath = domainLayerDirectoryPath + "\\UserService.java"; // authorization-layer
        domainLayerExceptionsDirectoryPath = domainLayerDirectoryPath + "\\exceptions";
        messagingDirectoryPath = domainLayerDirectoryPath + "\\messaging";
        consumersDirectoryPath = messagingDirectoryPath + "\\consumers";
        sampleMessageListenerFilePath = consumersDirectoryPath + "\\SampleMessageListener";
        producersDirectoryPath = messagingDirectoryPath + "\\producers";
        sampleProducerFilePath = producersDirectoryPath + "\\SampleProducer";
    }

    void initPersistenceLayer() {

        persistenceLayerDirectoryPath = javaDirectoryPath + "\\app\\persistence";
        entitiesDirectoryPath = persistenceLayerDirectoryPath + "\\entities";
        customGrantedAuthorityEntityFilePath = entitiesDirectoryPath + "\\CustomGrantedAuthority.java"; // authorization-layer
        systemActorEntityFilePath = entitiesDirectoryPath + "\\SystemActor.java"; // authorization-layer
        systemSecurityConfigurationEntityFilePath = entitiesDirectoryPath + "\\SystemSecurityConfiguration.java"; // authorization-layer
        screenEntityFilePath = entitiesDirectoryPath + "\\Screen.java"; // authorization-layer
        userEntityFilePath = entitiesDirectoryPath + "\\User.java"; // authorization-layer
        repositoriesDirectoryPath = persistenceLayerDirectoryPath + "\\repositories";
        systemSecurityConfigurationRepositoryFilePath = repositoriesDirectoryPath + "\\SystemSecurityConfigurationRepository.java"; // authorization-layer
        userRepositoryFilePath = repositoriesDirectoryPath + "\\UserRepository.java"; // authorization-layer
        customGrantedAuthorityRepositoryFilePath = repositoriesDirectoryPath + "\\CustomGrantedAuthorityRepository.java"; // authorization-layer
        persistenceLayerExceptionsDirectoryPath = repositoriesDirectoryPath + "\\exceptions";
    }

    void initInfrastructureLayer() {

        infrastructureLayerDirectoryPath = javaDirectoryPath + "\\app\\infrastructure";
        configurationsDirectoryPath = infrastructureLayerDirectoryPath + "\\configurations";
        securityConfigurationsDirectoryPath = configurationsDirectoryPath + "\\security";
        corsFilterFilePath = securityConfigurationsDirectoryPath + "\\CorsFilter.java"; // authorization-layer
        jwtAuthorizationFilterFilePath = securityConfigurationsDirectoryPath + "\\JwtAuthorizationFilter.java"; // authorization-layer
        securityConfigurationsFilePath = securityConfigurationsDirectoryPath + "\\SecurityConfigurations.java"; // authorization-layer
        messagingConfigurationsDirectoryPath = configurationsDirectoryPath + "\\messaging";
        jmsConfigurationsFilePath = messagingConfigurationsDirectoryPath + "\\JmsConfigurations.java";
    }

    void initProfilingConfigurations() {

        resourcesDirectoryPath = projectDirectoryPath + "\\src\\main\\resources";
        commonPropertiesFilePath = resourcesDirectoryPath + "\\application.properties";
        localProfilePropertiesFilePath = resourcesDirectoryPath + "\\application-local.properties";
        testingProfilePropertiesFilePath = resourcesDirectoryPath + "\\application-testing.properties";
        productionProfilePropertiesFilePath = resourcesDirectoryPath + "\\application-production.properties";
    }

    void initConfigurations(string projectName) {

        projectName = projectName;
        outputDirectory = getFullPathOfOutputDirectory();

        projectDirectoryPath = outputDirectory + "\\" + projectName;

        pomFilePath = projectDirectoryPath + "\\pom.xml";

        gitRepositoryStarterFilePath = projectDirectoryPath + "\\git-repository-starter.txt";

        gitignoreFilePath = projectDirectoryPath + "\\.gitignore";

        readmeFilePath = projectDirectoryPath + "\\README.md";

        srcDirectoryPath = projectDirectoryPath + "\\src";
        mainDirectoryPath = projectDirectoryPath + "\\src\\main";
        javaDirectoryPath = projectDirectoryPath + "\\src\\main\\java";
        appDirectoryPath = javaDirectoryPath + "\\app";

        appEntryPointFilePath = javaDirectoryPath + "\\app\\Launcher.java";

        initInfrastructureLayer();
        initPersistenceLayer();
        initDomainLayer();
        initWebLayer();

        initProfilingConfigurations();
    }

};

ApplicationConfigurer applicationConfigurer;


/* *********************************************************************************************** */

enum AppConnectivitySettings {

    DATA_BASE,

    MESSAGE_BROKER
};

enum PomDependencies {

    CORE,

    SECURITY,

    WEB,

    DB,

    MESSAGING
};

#endif
