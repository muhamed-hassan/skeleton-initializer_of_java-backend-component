#ifndef DOMAIN_LAYER_GENERATOR_H
#define DOMAIN_LAYER_GENERATOR_H

#include <string>
#include "../components/generator.h"
#include "../components/application-configurer.h"

using namespace std;


/** =================================== authorization-layer =================================== **/
/*
- Path of "UserService.java"
  - `project-name` > src > main > java > app > domain > UserService.java
*/
void generateUserService() {

    string fileContents ("package app.domain;\n");
            fileContents += "\n";
            fileContents += "import java.util.ArrayList;\n";
            fileContents += "\n";
            fileContents += "import org.springframework.beans.factory.annotation.Autowired;\n";
            fileContents += "import org.springframework.security.core.userdetails.UserDetails;\n";
            fileContents += "import org.springframework.security.core.userdetails.UserDetailsService;\n";
            fileContents += "import org.springframework.security.core.userdetails.UsernameNotFoundException;\n";
            fileContents += "import org.springframework.stereotype.Service;\n";
            fileContents += "\n";
            fileContents += "import app.persistence.entities.CustomGrantedAuthority;\n";
            fileContents += "import app.persistence.entities.SystemSecurityConfiguration;\n";
            fileContents += "import app.persistence.entities.User;\n";
            fileContents += "import app.persistence.repositories.CustomGrantedAuthorityRepository;\n";
            fileContents += "import app.persistence.repositories.SystemSecurityConfigurationRepository;\n";
            fileContents += "import app.persistence.repositories.UserRepository;\n";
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

/* *********************************************************************************************** */

/*
  - `project-name` > src > main > java > app > domain > messaging > consumers > SampleMessageListener
*/
void generateSampleMessageListener() {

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
void generateSampleProducer() {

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

/* *********************************************************************************************** */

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

#endif
