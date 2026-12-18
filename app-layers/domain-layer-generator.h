#ifndef DOMAIN_LAYER_GENERATOR_H
#define DOMAIN_LAYER_GENERATOR_H

#include <string>
#include "../components/generator.h"
#include "../components/application-configurer.h"
#include "../components/component.h"

using namespace std;


/*
- Path of "UserService.java"
  - `project-name` > src > main > java > app > domain > security > UserService.java
*/
void generateUserServiceFile() {

    string fileContents ("package app.domain.security;\n");
            fileContents += "\n";
            fileContents += "import java.util.ArrayList;\n";
            fileContents += "\n";
            fileContents += "import org.springframework.beans.factory.annotation.Autowired;\n";
            fileContents += "import org.springframework.security.core.userdetails.UserDetails;\n";
            fileContents += "import org.springframework.security.core.userdetails.UserDetailsService;\n";
            fileContents += "import org.springframework.security.core.userdetails.UsernameNotFoundException;\n";
            fileContents += "import org.springframework.stereotype.Service;\n";
            fileContents += "\n";
            fileContents += "import app.persistence.entities.security.CustomGrantedAuthority;\n";
            fileContents += "import app.persistence.entities.security.SystemSecurityConfiguration;\n";
            fileContents += "import app.persistence.entities.security.User;\n";
            fileContents += "import app.persistence.repositories.security.CustomGrantedAuthorityRepository;\n";
            fileContents += "import app.persistence.repositories.security.SystemSecurityConfigurationRepository;\n";
            fileContents += "import app.persistence.repositories.security.UserRepository;\n";
            fileContents += "\n";
            fileContents += "@Service\n";
            fileContents += "public class UserService implements UserDetailsService {\n";
            fileContents += "\n";
            fileContents += "\t@Autowired\n";
            fileContents += "\tprivate UserRepository userRepository;\n";
            fileContents += "\n";
            fileContents += "\t@Autowired\n";
            fileContents += "\tprivate SystemSecurityConfigurationRepository systemSecurityConfigurationRepository;\n";
            fileContents += "\n";
            fileContents += "\t@Autowired\n";
            fileContents += "\tprivate CustomGrantedAuthorityRepository customGrantedAuthorityRepository;\n";
            fileContents += "\n";
            fileContents += "\t@Override\n";
            fileContents += "\tpublic UserDetails loadUserByUsername(String username) throws UsernameNotFoundException {\n";
            fileContents += "\n";
            fileContents += "\t\tUser user = userRepository.findByUsername(username);\n";
            fileContents += "\n";
            fileContents += "\t\tArrayList<CustomGrantedAuthority> authorities = customGrantedAuthorityRepository.findAllBySystemActorId(user.getSystemActor().getId());\n";
            fileContents += "\t\tuser.setAuthorities(authorities);\n";
            fileContents += "\n";
            fileContents += "\t\treturn user;\n";
            fileContents += "\t}\n";
            fileContents += "\n";
            fileContents += "\tpublic SystemSecurityConfiguration getSystemSecurityConfiguration() {\n";
            fileContents += "\n";
            fileContents += "\t\tSystemSecurityConfiguration systemSecurityConfiguration = systemSecurityConfigurationRepository.findById(1);\n";
            fileContents += "\t\treturn systemSecurityConfiguration;\n";
            fileContents += "\t}\n";
            fileContents += "\n";
            fileContents += "}\n";

    writeTo(applicationConfigurer.userServiceFilePath, false, fileContents);
}

/*
  - `project-name` > src > main > java > app > domain > security
*/
void generateServicesOfAuthorizationLayer() {

    mkdirInProjectLayout(applicationConfigurer.authorizationLayerServicesDirectoryPath);
    generateUserServiceFile();
}

/*
- Path of "ValidatorService.java"
  - `project-name` > src > main > java > app > domain > web_validation_system > ValidatorService.java
*/
void generateValidatorServiceFile() {

    string fileContents ("package app.domain.web_validation_system;\n");
            fileContents += "\n";
            fileContents += "import java.util.ArrayList;\n";
            fileContents += "\n";
            fileContents += "import org.springframework.beans.factory.annotation.Autowired;\n";
            fileContents += "import org.springframework.stereotype.Service;\n";
            fileContents += "\n";
            fileContents += "import app.persistence.entities.web_validation_system.ValidationRule;\n";
            fileContents += "import app.persistence.entities.web_validation_system.Validator;\n";
            fileContents += "import app.persistence.repositories.web_validation_system.ValidationRuleRepository;\n";
            fileContents += "import app.persistence.repositories.web_validation_system.ValidatorRepository;\n";
            fileContents += "\n";
            fileContents += "@Service\n";
            fileContents += "public class ValidatorService {\n";
            fileContents += "\n";
            fileContents += "\t@Autowired\n";
            fileContents += "\tprivate ValidatorRepository validatorRepository;\n";
            fileContents += "\n";
            fileContents += "\t@Autowired\n";
            fileContents += "\tprivate ValidationRuleRepository validationRuleRepository;\n";
            fileContents += "\n";
            fileContents += "\tpublic ArrayList<Validator> getAllValidators() {\n";
            fileContents += "\n";
            fileContents += "\t\tArrayList<Validator> validators = validatorRepository.findAll();\n";
            fileContents += "\t\treturn validators;\n";
            fileContents += "\t}\n";
            fileContents += "\n";
            fileContents += "\tpublic ArrayList<ValidationRule> getAllValidationRules() {\n";
            fileContents += "\n";
            fileContents += "\t\tArrayList<ValidationRule> validationRules = validationRuleRepository.findAll();\n";
            fileContents += "\t\treturn validationRules;\n";
            fileContents += "\t}\n";
            fileContents += "\n";
            fileContents += "}\n";

    writeTo(applicationConfigurer.validatorServiceFilePath, false, fileContents);
}

/*
  - `project-name` > src > main > java > app > domain > web_validation_system
*/
void generateServicesOfWebValidationSystem() {

    mkdirInProjectLayout(applicationConfigurer.webValidationSystemServicesDirectoryPath);
    generateValidatorServiceFile();
}

/*
- Path of "DomainValidationException.java"
  - `project-name` > src > main > java > app > domain > exceptions > DomainValidationException.java
*/
void generateDomainValidationExceptionFile() {

    string fileContents ("package app.domain.exceptions;\n");
            fileContents += "\n";
            fileContents += "import java.util.LinkedHashMap;\n";
            fileContents += "\n";
            fileContents += "public class DomainValidationException extends RuntimeException {\n";
            fileContents += "\n";
            fileContents += "\tprivate LinkedHashMap<String, String> errors;\n";
            fileContents += "\n";
            fileContents += "\tpublic LinkedHashMap<String, String> getErrors() {\n";
            fileContents += "\t\treturn errors;\n";
            fileContents += "\t}\n";
            fileContents += "\n";
            fileContents += "\tpublic void setErrors(LinkedHashMap<String, String> errors) {\n";
            fileContents += "\t\tthis.errors = errors;\n";
            fileContents += "\t}\n";
            fileContents += "\n";
            fileContents += "}\n";

    writeTo(applicationConfigurer.domainValidationExceptionFilePath, false, fileContents);
}

/*
  - `project-name` > src > main > java > app > domain > exceptions
*/
void generateDomainLayerErrorTransporter() {

    mkdirInProjectLayout(applicationConfigurer.domainLayerExceptionsDirectoryPath);
    generateDomainValidationExceptionFile();
}

/*
  - `project-name` > src > main > java > app > domain > messaging > consumers > SampleMessageListener
*/
void generateSampleMessageListenerFile() {

    string fileContents ("// ABSTRACT EXAMPLE\n");
            fileContents += "/*\n";
            fileContents += "package app.domain.messaging.consumers;\n";
            fileContents += "\n";
            fileContents += "import javax.jms.JMSException;\n";
            fileContents += "import javax.jms.Message;\n";
            fileContents += "import javax.jms.MessageListener;\n";
            fileContents += "import javax.jms.ObjectMessage;\n";
            fileContents += "\n";
            fileContents += "public class SampleMessageListener implements MessageListener {\n";
            fileContents += "\n";
            fileContents += "\t@Override\n";
            fileContents += "\tpublic void onMessage(Message message) {\n";
            fileContents += "\n";
            fileContents += "\t\tObjectMessage objectMessage = (ObjectMessage) message;\n";
            fileContents += "\n";
            fileContents += "\t\ttry {\n";
            fileContents += "\n";
            fileContents += "\t\t\tCustomMessageType customMessageType = (<CAST_THE_TYPE_DOWN_TO_THE_OBJECT_UNDER_WORK>) objectMessage.getObject();\n";
            fileContents += "\n";
            fileContents += "\t\t\t// DO YOUR BUSINESS LOGIC HERE\n";
            fileContents += "\n";
            fileContents += "\t\t} catch (JMSException e) {\n";
            fileContents += "\t\t\tthrow new RuntimeException(e);\n";
            fileContents += "\t\t}\n";
            fileContents += "\t}\n";
            fileContents += "\n";
            fileContents += "}\n";
            fileContents += "*/\n";

    writeTo(applicationConfigurer.sampleMessageListenerFilePath, false, fileContents);
}

/*
  - `project-name` > src > main > java > app > domain > messaging > producers > SampleProducer
*/
void generateSampleProducerFile() {

    string fileContents ("// ABSTRACT EXAMPLE\n");
            fileContents += "/*\n";
            fileContents += "package app.domain.messaging.producers;\n";
            fileContents += "\n";
            fileContents += "import org.springframework.beans.factory.annotation.Autowired;\n";
            fileContents += "import org.springframework.jms.core.JmsTemplate;\n";
            fileContents += "import org.springframework.stereotype.Component;\n";
            fileContents += "\n";
            fileContents += "@Component\n";
            fileContents += "public class SampleProducer {\n";
            fileContents += "\n";
            fileContents += "\t@Autowired\n";
            fileContents += "\tprivate JmsTemplate jmsTemplate;\n";
            fileContents += "\n";
            fileContents += "\t// MessageType can be either:\n";
            fileContents += "\t// 1. A request model type from the web interface directly\n";
            fileContents += "\t// 2. A custom message model type made in business logic layer (domain) to be send later\n";
            fileContents += "\t//    - make a package under \"messaging\" called models\n";
            fileContents += "\t//    - make another 2 packages under \"models\" called requests, responses\n";
            fileContents += "\tpublic void pushMessage(MessageType messageType) {\n";
            fileContents += "\n";
            fileContents += "\t\t// DO YOUR BUSINESS LOGIC HERE\n";
            fileContents += "\n";
            fileContents += "\t\tjmsTemplate.convertAndSend(<MESSAGE_TYPE_OBJECT_AFTER_PROCESSING_IF_ANY>);\n";
            fileContents += "\t}\n";
            fileContents += "\n";
            fileContents += "}\n";
            fileContents += "*/\n";

    writeTo(applicationConfigurer.sampleProducerFilePath, false, fileContents);
}

/*
  - `project-name` > src > main > java > app > domain > messaging
*/
void generateServicesOfMessaging() {

    mkdirInProjectLayout(applicationConfigurer.messagingDirectoryPath);
    mkdirInProjectLayout(applicationConfigurer.consumersDirectoryPath);
    generateSampleMessageListenerFile();
    mkdirInProjectLayout(applicationConfigurer.producersDirectoryPath);
    generateSampleProducerFile();
}

/* *********************************************************************************************** */

/*
  # WEB_INTERFACE:
  ================
  - `project-name` > src > main > java > app > domain >
       security > UserService.java that belongs to authorization-layer
       web_validation_system
       exceptions

  # WEB_INTERFACE_WITH_MESSAGING:
  ===============================
  - `project-name` > src > main > java > app > domain >
       security > UserService.java that belongs to authorization-layer
       web_validation_system
       exceptions
       messaging >
         consumers >
           SampleMessageListener
         producers >
           SampleProducer
*/
void generateDomainLayer() {

    cout << "    > domain layer" << endl;

    switch (component.type) {

        case WEB_INTERFACE:
            mkdirInProjectLayout(applicationConfigurer.domainLayerDirectoryPath);
            generateServicesOfAuthorizationLayer();
            generateServicesOfWebValidationSystem();
            generateDomainLayerErrorTransporter();
            break;

        case WEB_INTERFACE_WITH_MESSAGING:
            mkdirInProjectLayout(applicationConfigurer.domainLayerDirectoryPath);
            generateServicesOfAuthorizationLayer();
            generateServicesOfWebValidationSystem();
            generateDomainLayerErrorTransporter();
            generateServicesOfMessaging();
            break;

        case SCHEDULED_JOBS:

            break;

        case SCHEDULED_JOBS_WITH_MESSAGING:
            generateServicesOfMessaging();
            break;

        case AUTHENTICATION:

            break;

        case USERS_ADMINISTRATION:

            break;
    }
}

#endif
