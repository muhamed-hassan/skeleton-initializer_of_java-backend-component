#ifndef WEB_INTERFACE_WITH_MESSAGING_COMPONENT_FILES_H
#define WEB_INTERFACE_WITH_MESSAGING_COMPONENT_FILES_H

#include <string>
#include "../launcher/application-configurer.h"

using namespace std;


/*
  - `project-name` > src > main > java > app > domain > messaging > consumers > SampleMessageListener
*/
void generateSampleMessageListener() {

    string fileContents = "// ABSTRACT EXAMPLE\n";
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

    string fileContents = "// ABSTRACT EXAMPLE\n";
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
- Path of "JmsConfigurations.java"
  - `project-name` > src > main > java > app > infrastructure > configurations > messaging > JmsConfigurations.java
*/
void generateJmsConfigurations() {

    string fileContents = "package app.infrastructure.configurations.messaging;\n";
    fileContents += "\n";
    fileContents += "import javax.jms.ConnectionFactory;\n";
    fileContents += "\n";
    fileContents += "import org.springframework.beans.factory.annotation.Autowired;\n";
    fileContents += "import org.springframework.beans.factory.annotation.Value;\n";
    fileContents += "import org.springframework.context.annotation.Bean;\n";
    fileContents += "import org.springframework.context.annotation.Configuration;\n";
    fileContents += "import org.springframework.jms.core.JmsTemplate;\n";
    fileContents += "import org.springframework.jms.listener.DefaultMessageListenerContainer;\n";
    fileContents += "\n";
    fileContents += "@Configuration\n";
    fileContents += "public class JmsConfigurations {\n";
    fileContents += "\n";
    fileContents += "\t// Inject the value of the used queue here\n";
    fileContents += "\t// \"jms.activemq.queue\" property is written into application.properties\n";
    fileContents += "\t@Value(\"${jms.activemq.queue}\")\n";
    fileContents += "\tprivate String queueName;\n";
    fileContents += "\n";
    fileContents += "\t/*\n";
    fileContents += "\t# Inject a reference to each consumer here:\n";
    fileContents += "\t===========================================\n";
    fileContents += "\n";
    fileContents += "\t@Autowired\n";
    fileContents += "\tprivate MessageListener1 messageListener1;\n";
    fileContents += "\n";
    fileContents += "\t@Autowired\n";
    fileContents += "\tprivate MessageListener2 messageListener2;\n";
    fileContents += "\n";
    fileContents += "\t@Autowired\n";
    fileContents += "\tprivate MessageListener3 messageListener3;\n";
    fileContents += "\t*/\n";
    fileContents += "\n";
    fileContents += "\t/*\n";
    fileContents += "\t# Add bean definition to each consumer here:\n";
    fileContents += "\t============================================\n";
    fileContents += "\n";
    fileContents += "\t@Bean\n";
    fileContents += "\tpublic MessageListener1 messageListener1() {\n";
    fileContents += "\t\treturn new MessageListener1();\n";
    fileContents += "\t}\n";
    fileContents += "\n";
    fileContents += "\t@Bean\n";
    fileContents += "\tpublic MessageListener2 messageListener2() {\n";
    fileContents += "\t\treturn new MessageListener2();\n";
    fileContents += "\t}\n";
    fileContents += "\n";
    fileContents += "\t@Bean\n";
    fileContents += "\tpublic MessageListener3 messageListener3() {\n";
    fileContents += "\t\treturn new MessageListener3();\n";
    fileContents += "\t}\n";
    fileContents += "\t*/\n";
    fileContents += "\n";
    fileContents += "\t@Bean\n";
    fileContents += "\tpublic DefaultMessageListenerContainer defaultMessageListenerContainer(ConnectionFactory connectionFactory) {\n";
    fileContents += "\n";
    fileContents += "\t\tDefaultMessageListenerContainer defaultMessageListenerContainer = new DefaultMessageListenerContainer();\n";
    fileContents += "\t\tdefaultMessageListenerContainer.setConnectionFactory(connectionFactory);\n";
    fileContents += "\t\tdefaultMessageListenerContainer.setDestinationName(queueName);\n";
    fileContents += "\n";
    fileContents += "\t\t/*\n";
    fileContents += "\t\t# Set a reference for each consumer here:\n";
    fileContents += "\t\t=========================================\n";
    fileContents += "\n";
    fileContents += "\t\tdefaultMessageListenerContainer.setMessageListener(messageListener1);\n";
    fileContents += "\t\tdefaultMessageListenerContainer.setMessageListener(messageListener2);\n";
    fileContents += "\t\tdefaultMessageListenerContainer.setMessageListener(messageListener3);\n";
    fileContents += "\t\t*/\n";
    fileContents += "\n";
    fileContents += "\t\treturn defaultMessageListenerContainer;\n";
    fileContents += "\t}\n";
    fileContents += "\n";
    fileContents += "\t@Bean\n";
    fileContents += "\tpublic JmsTemplate jmsTemplate(ConnectionFactory connectionFactory) {\n";
    fileContents += "\t\tJmsTemplate jmsTemplate = new JmsTemplate();\n";
    fileContents += "\t\tjmsTemplate.setConnectionFactory(connectionFactory);\n";
    fileContents += "\t\tjmsTemplate.setDefaultDestinationName(queueName);\n";
    fileContents += "\t\treturn jmsTemplate;\n";
    fileContents += "\t}\n";
    fileContents += "\n";
    fileContents += "}\n";

    writeTo(applicationConfigurer.jmsConfigurationsFilePath, false, fileContents);
}

#endif
