package app.infrastructure.configurations.messaging;

import javax.jms.ConnectionFactory;

import org.springframework.beans.factory.annotation.Autowired;
import org.springframework.beans.factory.annotation.Value;
import org.springframework.context.annotation.Bean;
import org.springframework.context.annotation.Configuration;
import org.springframework.jms.core.JmsTemplate;
import org.springframework.jms.listener.DefaultMessageListenerContainer;

@Configuration
public class JmsConfigurations {

	// Inject the value of the used queue here
	// "jms.activemq.queue" property is written into application.properties
	@Value("${jms.activemq.queue}")
	private String queueName;

	/*
	# Inject a reference to each consumer here:
	===========================================

	@Autowired
	private MessageListener1 messageListener1;

	@Autowired
	private MessageListener2 messageListener2;

	@Autowired
	private MessageListener3 messageListener3;
	*/

	/*
	# Add bean definition to each consumer here:
	============================================

	@Bean
	public MessageListener1 messageListener1() {
		return new MessageListener1();
	}

	@Bean
	public MessageListener2 messageListener2() {
		return new MessageListener2();
	}

	@Bean
	public MessageListener3 messageListener3() {
		return new MessageListener3();
	}
	*/

	@Bean
	public DefaultMessageListenerContainer defaultMessageListenerContainer(ConnectionFactory connectionFactory) {

		DefaultMessageListenerContainer defaultMessageListenerContainer = new DefaultMessageListenerContainer();
		defaultMessageListenerContainer.setConnectionFactory(connectionFactory);
		defaultMessageListenerContainer.setDestinationName(queueName);

		/*
		# Set a reference for each consumer here:
		=========================================

		defaultMessageListenerContainer.setMessageListener(messageListener1);
		defaultMessageListenerContainer.setMessageListener(messageListener2);
		defaultMessageListenerContainer.setMessageListener(messageListener3);
		*/

		return defaultMessageListenerContainer;
	}

	@Bean
	public JmsTemplate jmsTemplate(ConnectionFactory connectionFactory) {
		JmsTemplate jmsTemplate = new JmsTemplate();
		jmsTemplate.setConnectionFactory(connectionFactory);
		jmsTemplate.setDefaultDestinationName(queueName);
		return jmsTemplate;
	}

}
