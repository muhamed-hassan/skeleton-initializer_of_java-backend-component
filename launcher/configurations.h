#ifndef CONFIGS_H
#define CONFIGS_H

#include <string>

using namespace std;


struct ProjectConfigurations {

    string outputDirectory;
    string projectName;

    string projectDirectoryPath;

    string srcDirectoryPath;
    string mainDirectoryPath;
    string javaDirectoryPath;
    string appDirectoryPath;

    string appEntryPointFilePath;

    string webLayerDirectoryPath;
    string domainLayerDirectoryPath;
    string persistenceLayerDirectoryPath;
    string infrastructureLayerDirectoryPath;

    string controllersDirectoryPath;
    string errHandlerDirectoryPath;
    string exceptionsDirectoryPath;
    string modelsDirectoryPath;
    string validatorsDirectoryPath;
    string sampleControllerFilePath;
    string restErrorHandlerFilePath;
    string sampleExceptionFilePath;
    string sampleValidatorFilePath;

    string messagingDirectoryPath;
    string consumersDirectoryPath;
    string producersDirectoryPath;

    string sampleMessageListenerFilePath;
    string sampleProducerFilePath;

    string entitiesDirectoryPath;
    string repositoriesDirectoryPath;

    string configurationsDirectoryPath;
    string securityConfigurationsDirectoryPath;
    string jmsConfigurationsFilePath;
    string messagingConfigurationsDirectoryPath;

    string resourcesDirectoryPath;
    string commonPropertiesFilePath;
    string localProfilePropertiesFilePath;
    string testingProfilePropertiesFilePath;
    string productionProfilePropertiesFilePath;

    string pomFilePath;

    string gitRepositoryStarterFilePath;

    string gitignoreFilePath;

    string readmeFilePath;

    /* ----------------------------------------------------------------------------------------------- */
    // authorization-layer

    string userServiceFilePath;

    string customGrantedAuthorityEntityFilePath;
    string screenTypeEntityFilePath;
    string systemActorEntityFilePath;
    string systemSecurityConfigurationEntityFilePath;
    string uiScreenEntityFilePath;
    string userEntityFilePath;

    string systemSecurityConfigurationRepositoryFilePath;
    string userRepositoryFilePath;

    string corsFilterFilePath;
    string jwtAuthorizationFilterFilePath;
    string securityConfigurationsFilePath;
};

ProjectConfigurations projectConfigurations;

void initProjectConfigurations(string outputDirectory, string projectName) {

    projectConfigurations.outputDirectory = outputDirectory;
    projectConfigurations.projectName = projectName;

    projectConfigurations.projectDirectoryPath = outputDirectory + "\\" + projectName;

    projectConfigurations.srcDirectoryPath = projectConfigurations.projectDirectoryPath + "\\src";
    projectConfigurations.mainDirectoryPath = projectConfigurations.projectDirectoryPath + "\\src\\main";
    projectConfigurations.javaDirectoryPath = projectConfigurations.projectDirectoryPath + "\\src\\main\\java";
    projectConfigurations.appDirectoryPath = projectConfigurations.javaDirectoryPath + "\\app";

    projectConfigurations.appEntryPointFilePath = projectConfigurations.javaDirectoryPath + "\\app\\Launcher.java";

    projectConfigurations.webLayerDirectoryPath = projectConfigurations.javaDirectoryPath + "\\app\\web";
    projectConfigurations.domainLayerDirectoryPath = projectConfigurations.javaDirectoryPath + "\\app\\domain";
    projectConfigurations.persistenceLayerDirectoryPath = projectConfigurations.javaDirectoryPath + "\\app\\persistence";
    projectConfigurations.infrastructureLayerDirectoryPath = projectConfigurations.javaDirectoryPath + "\\app\\infrastructure";

    projectConfigurations.controllersDirectoryPath = projectConfigurations.webLayerDirectoryPath + "\\controllers";
    projectConfigurations.errHandlerDirectoryPath = projectConfigurations.webLayerDirectoryPath + "\\error_handler";
    projectConfigurations.exceptionsDirectoryPath = projectConfigurations.errHandlerDirectoryPath + "\\exceptions";
    projectConfigurations.modelsDirectoryPath = projectConfigurations.webLayerDirectoryPath + "\\models";
    projectConfigurations.validatorsDirectoryPath = projectConfigurations.webLayerDirectoryPath + "\\validators";

    projectConfigurations.messagingDirectoryPath = projectConfigurations.domainLayerDirectoryPath + "\\messaging";
    projectConfigurations.consumersDirectoryPath = projectConfigurations.messagingDirectoryPath + "\\consumers";
    projectConfigurations.producersDirectoryPath = projectConfigurations.messagingDirectoryPath + "\\producers";

    projectConfigurations.entitiesDirectoryPath = projectConfigurations.persistenceLayerDirectoryPath + "\\entities";
    projectConfigurations.repositoriesDirectoryPath = projectConfigurations.persistenceLayerDirectoryPath + "\\repositories";

    projectConfigurations.configurationsDirectoryPath = projectConfigurations.infrastructureLayerDirectoryPath + "\\configurations";

    projectConfigurations.sampleControllerFilePath = projectConfigurations.controllersDirectoryPath + "\\SampleController";
    projectConfigurations.restErrorHandlerFilePath = projectConfigurations.errHandlerDirectoryPath + "\\SampleRestErrorHandler";
    projectConfigurations.sampleExceptionFilePath = projectConfigurations.exceptionsDirectoryPath + "\\SampleException";
    projectConfigurations.sampleValidatorFilePath = projectConfigurations.validatorsDirectoryPath + "\\SampleValidator";

    projectConfigurations.sampleMessageListenerFilePath = projectConfigurations.consumersDirectoryPath + "\\SampleMessageListener";
    projectConfigurations.sampleProducerFilePath = projectConfigurations.producersDirectoryPath + "\\SampleProducer";

    projectConfigurations.messagingConfigurationsDirectoryPath = projectConfigurations.configurationsDirectoryPath + "\\messaging";
    projectConfigurations.securityConfigurationsDirectoryPath = projectConfigurations.configurationsDirectoryPath + "\\security";

    projectConfigurations.jmsConfigurationsFilePath = projectConfigurations.messagingConfigurationsDirectoryPath + "\\JmsConfigurations.java";

    projectConfigurations.resourcesDirectoryPath = projectConfigurations.projectDirectoryPath + "\\src\\main\\resources";
    projectConfigurations.commonPropertiesFilePath = projectConfigurations.resourcesDirectoryPath + "\\application.properties";
    projectConfigurations.localProfilePropertiesFilePath = projectConfigurations.resourcesDirectoryPath + "\\application-local.properties";
    projectConfigurations.testingProfilePropertiesFilePath = projectConfigurations.resourcesDirectoryPath + "\\application-testing.properties";
    projectConfigurations.productionProfilePropertiesFilePath = projectConfigurations.resourcesDirectoryPath + "\\application-production.properties";

    projectConfigurations.pomFilePath = projectConfigurations.projectDirectoryPath + "\\pom.xml";

    projectConfigurations.gitRepositoryStarterFilePath = projectConfigurations.projectDirectoryPath + "\\git-repository-starter.txt";

    projectConfigurations.gitignoreFilePath = projectConfigurations.projectDirectoryPath + "\\.gitignore";

    projectConfigurations.readmeFilePath = projectConfigurations.projectDirectoryPath + "\\README.md";

    /* ----------------------------------------------------------------------------------------------- */
    // authorization-layer

    projectConfigurations.userServiceFilePath = projectConfigurations.domainLayerDirectoryPath + "\\UserService.java";

    projectConfigurations.customGrantedAuthorityEntityFilePath = projectConfigurations.entitiesDirectoryPath + "\\CustomGrantedAuthority.java";
    projectConfigurations.screenTypeEntityFilePath = projectConfigurations.entitiesDirectoryPath + "\\ScreenType.java";
    projectConfigurations.systemActorEntityFilePath = projectConfigurations.entitiesDirectoryPath + "\\SystemActor.java";
    projectConfigurations.systemSecurityConfigurationEntityFilePath = projectConfigurations.entitiesDirectoryPath + "\\SystemSecurityConfiguration.java";
    projectConfigurations.uiScreenEntityFilePath = projectConfigurations.entitiesDirectoryPath + "\\UiScreen.java";
    projectConfigurations.userEntityFilePath = projectConfigurations.entitiesDirectoryPath + "\\User.java";

    projectConfigurations.systemSecurityConfigurationRepositoryFilePath = projectConfigurations.repositoriesDirectoryPath + "\\SystemSecurityConfigurationRepository.java";
    projectConfigurations.userRepositoryFilePath = projectConfigurations.repositoriesDirectoryPath + "\\UserRepository.java";

    projectConfigurations.corsFilterFilePath = projectConfigurations.securityConfigurationsDirectoryPath + "\\CorsFilter.java";
    projectConfigurations.jwtAuthorizationFilterFilePath = projectConfigurations.securityConfigurationsDirectoryPath + "\\JwtAuthorizationFilter.java";
    projectConfigurations.securityConfigurationsFilePath = projectConfigurations.securityConfigurationsDirectoryPath + "\\SecurityConfigurations.java";
}

/* *********************************************************************************************** */

enum ProfilingConfigurations {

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
