#ifndef CONFIGS_H
#define CONFIGS_H

#include <string>

using namespace std;

struct ProjectConfigInfo {

    string outputDirectory;
    string projectName;

    string projectDirectoryPath;

    string srcDirectoryPath;
    string mainDirectoryPath;
    string javaDirectoryPath;
    string comDirectoryPath;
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

    string configsDirectoryPath;
    string securityConfigsDirectoryPath;
    string jmsConfigsFilePath;
    string messagingConfigsDirectoryPath;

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
    string securityConfigsFilePath;
};

ProjectConfigInfo projectConfigInfo;

void initProjectConfigInfo(string outputDirectory, string projectName) {

    projectConfigInfo.outputDirectory = outputDirectory;
    projectConfigInfo.projectName = projectName;

    projectConfigInfo.projectDirectoryPath = outputDirectory + "\\" + projectName;

    projectConfigInfo.srcDirectoryPath = projectConfigInfo.projectDirectoryPath + "\\src";
    projectConfigInfo.mainDirectoryPath = projectConfigInfo.projectDirectoryPath + "\\src\\main";
    projectConfigInfo.javaDirectoryPath = projectConfigInfo.projectDirectoryPath + "\\src\\main\\java";
    projectConfigInfo.comDirectoryPath = projectConfigInfo.javaDirectoryPath + "\\com";
    projectConfigInfo.appDirectoryPath = projectConfigInfo.javaDirectoryPath + "\\com\\app";

    projectConfigInfo.appEntryPointFilePath = projectConfigInfo.javaDirectoryPath + "\\com\\app\\Launcher.java";

    projectConfigInfo.webLayerDirectoryPath = projectConfigInfo.javaDirectoryPath + "\\com\\app\\web";
    projectConfigInfo.domainLayerDirectoryPath = projectConfigInfo.javaDirectoryPath + "\\com\\app\\domain";
    projectConfigInfo.persistenceLayerDirectoryPath = projectConfigInfo.javaDirectoryPath + "\\com\\app\\persistence";
    projectConfigInfo.infrastructureLayerDirectoryPath = projectConfigInfo.javaDirectoryPath + "\\com\\app\\infrastructure";

    projectConfigInfo.controllersDirectoryPath = projectConfigInfo.webLayerDirectoryPath + "\\controllers";
    projectConfigInfo.errHandlerDirectoryPath = projectConfigInfo.webLayerDirectoryPath + "\\error_handler";
    projectConfigInfo.exceptionsDirectoryPath = projectConfigInfo.errHandlerDirectoryPath + "\\exceptions";
    projectConfigInfo.modelsDirectoryPath = projectConfigInfo.webLayerDirectoryPath + "\\models";
    projectConfigInfo.validatorsDirectoryPath = projectConfigInfo.webLayerDirectoryPath + "\\validators";

    projectConfigInfo.messagingDirectoryPath = projectConfigInfo.domainLayerDirectoryPath + "\\messaging";
    projectConfigInfo.consumersDirectoryPath = projectConfigInfo.messagingDirectoryPath + "\\consumers";
    projectConfigInfo.producersDirectoryPath = projectConfigInfo.messagingDirectoryPath + "\\producers";

    projectConfigInfo.entitiesDirectoryPath = projectConfigInfo.persistenceLayerDirectoryPath + "\\entities";
    projectConfigInfo.repositoriesDirectoryPath = projectConfigInfo.persistenceLayerDirectoryPath + "\\repositories";

    projectConfigInfo.configsDirectoryPath = projectConfigInfo.infrastructureLayerDirectoryPath + "\\configs";

    projectConfigInfo.sampleControllerFilePath = projectConfigInfo.controllersDirectoryPath + "\\SampleController";
    projectConfigInfo.restErrorHandlerFilePath = projectConfigInfo.errHandlerDirectoryPath + "\\SampleRestErrorHandler";
    projectConfigInfo.sampleExceptionFilePath = projectConfigInfo.exceptionsDirectoryPath + "\\SampleException";
    projectConfigInfo.sampleValidatorFilePath = projectConfigInfo.validatorsDirectoryPath + "\\SampleValidator";

    projectConfigInfo.sampleMessageListenerFilePath = projectConfigInfo.consumersDirectoryPath + "\\SampleMessageListener";
    projectConfigInfo.sampleProducerFilePath = projectConfigInfo.producersDirectoryPath + "\\SampleProducer";

    projectConfigInfo.messagingConfigsDirectoryPath = projectConfigInfo.configsDirectoryPath + "\\messaging";
    projectConfigInfo.securityConfigsDirectoryPath = projectConfigInfo.configsDirectoryPath + "\\security";

    projectConfigInfo.jmsConfigsFilePath = projectConfigInfo.messagingConfigsDirectoryPath + "\\JmsConfig.java";

    projectConfigInfo.resourcesDirectoryPath = projectConfigInfo.projectDirectoryPath + "\\src\\main\\resources";
    projectConfigInfo.commonPropertiesFilePath = projectConfigInfo.resourcesDirectoryPath + "\\application.properties";
    projectConfigInfo.localProfilePropertiesFilePath = projectConfigInfo.resourcesDirectoryPath + "\\application-local.properties";
    projectConfigInfo.testingProfilePropertiesFilePath = projectConfigInfo.resourcesDirectoryPath + "\\application-testing.properties";
    projectConfigInfo.productionProfilePropertiesFilePath = projectConfigInfo.resourcesDirectoryPath + "\\application-production.properties";

    projectConfigInfo.pomFilePath = projectConfigInfo.projectDirectoryPath + "\\pom.xml";

    projectConfigInfo.gitRepositoryStarterFilePath = projectConfigInfo.projectDirectoryPath + "\\git-repository-starter.txt";

    projectConfigInfo.gitignoreFilePath = projectConfigInfo.projectDirectoryPath + "\\.gitignore";

    projectConfigInfo.readmeFilePath = projectConfigInfo.projectDirectoryPath + "\\README.md";

    /* ----------------------------------------------------------------------------------------------- */
    // authorization-layer

    projectConfigInfo.userServiceFilePath = projectConfigInfo.domainLayerDirectoryPath + "\\UserService.java";

    projectConfigInfo.customGrantedAuthorityEntityFilePath = projectConfigInfo.entitiesDirectoryPath + "\\CustomGrantedAuthority.java";
    projectConfigInfo.screenTypeEntityFilePath = projectConfigInfo.entitiesDirectoryPath + "\\ScreenType.java";
    projectConfigInfo.systemActorEntityFilePath = projectConfigInfo.entitiesDirectoryPath + "\\SystemActor.java";
    projectConfigInfo.systemSecurityConfigurationEntityFilePath = projectConfigInfo.entitiesDirectoryPath + "\\SystemSecurityConfiguration.java";
    projectConfigInfo.uiScreenEntityFilePath = projectConfigInfo.entitiesDirectoryPath + "\\UiScreen.java";
    projectConfigInfo.userEntityFilePath = projectConfigInfo.entitiesDirectoryPath + "\\User.java";

    projectConfigInfo.systemSecurityConfigurationRepositoryFilePath = projectConfigInfo.repositoriesDirectoryPath + "\\SystemSecurityConfigurationRepository.java";
    projectConfigInfo.userRepositoryFilePath = projectConfigInfo.repositoriesDirectoryPath + "\\UserRepository.java";

    projectConfigInfo.corsFilterFilePath = projectConfigInfo.securityConfigsDirectoryPath + "\\CorsFilter.java";
    projectConfigInfo.jwtAuthorizationFilterFilePath = projectConfigInfo.securityConfigsDirectoryPath + "\\JwtAuthorizationFilter.java";
    projectConfigInfo.securityConfigsFilePath = projectConfigInfo.securityConfigsDirectoryPath + "\\SecurityConfig.java";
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
