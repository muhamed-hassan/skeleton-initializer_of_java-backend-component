#ifndef INFRASTRUCTURE_LAYER_GENERATOR_H
#define INFRASTRUCTURE_LAYER_GENERATOR_H

#include <string>
#include "../components/generator.h"
#include "../components/application-configurer.h"

using namespace std;


/** =================================== security configurations =================================== **/
/*
- Path of "CorsFilter.java"
  - `project-name` > src > main > java > app > infrastructure > configurations > CorsFilter.java
*/
void generateCorsFilter() {

    string fileContents ("package app.infrastructure.configurations;\n");
            fileContents += "\n";
            fileContents += "import java.io.IOException;\n";
            fileContents += "\n";
            fileContents += "import javax.servlet.FilterChain;\n";
            fileContents += "import javax.servlet.ServletException;\n";
            fileContents += "import javax.servlet.http.HttpServletRequest;\n";
            fileContents += "import javax.servlet.http.HttpServletResponse;\n";
            fileContents += "\n";
            fileContents += "import org.springframework.stereotype.Component;\n";
            fileContents += "import org.springframework.web.filter.OncePerRequestFilter;\n";
            fileContents += "\n";
            fileContents += "@Component\n";
            fileContents += "public class CorsFilter extends OncePerRequestFilter {\n";
            fileContents += "\n";
            fileContents += "\t@Override\n";
            fileContents += "\tprotected void doFilterInternal(HttpServletRequest request, HttpServletResponse response, FilterChain filterChain)\n";
            fileContents += "\t\t\tthrows ServletException, IOException {\n";
            fileContents += "\t\tresponse.setHeader(\"Access-Control-Allow-Origin\", \"*\");\n";
            fileContents += "\t\tresponse.setHeader(\"Access-Control-Allow-Methods\", \"GET, POST, PUT, DELETE, OPTIONS\");\n";
            fileContents += "\t\tresponse.setHeader(\"Access-Control-Allow-Headers\", \"*\");\n";
            fileContents += "\t\tif (\"OPTIONS\".equals(request.getMethod())) {\n";
            fileContents += "\t\t\tresponse.setStatus(HttpServletResponse.SC_OK);\n";
            fileContents += "\t\t} else { \n";
            fileContents += "\t\t\tfilterChain.doFilter(request, response);\n";
            fileContents += "\t\t}\n";
            fileContents += "\t}\n";
            fileContents += "\n";
            fileContents += "}\n";

    writeTo(applicationConfigurer.corsFilterFilePath, false, fileContents);
}

/*
- Path of "JwtAuthorizationFilter.java"
  - `project-name` > src > main > java > app > infrastructure > configurations > security > JwtAuthorizationFilter.java
*/
void generateJwtAuthorizationFilter() {

    string fileContents ("package app.infrastructure.configurations.security;\n");
            fileContents += "\n";
            fileContents += "import java.io.IOException;\n";
            fileContents += "import java.util.ArrayList;\n";
            fileContents += "import java.util.Iterator;\n";
            fileContents += "import java.util.List;\n";
            fileContents += "\n";
            fileContents += "import javax.servlet.FilterChain;\n";
            fileContents += "import javax.servlet.ServletException;\n";
            fileContents += "import javax.servlet.http.HttpServletRequest;\n";
            fileContents += "import javax.servlet.http.HttpServletResponse;\n";
            fileContents += "\n";
            fileContents += "import org.springframework.security.authentication.UsernamePasswordAuthenticationToken;\n";
            fileContents += "import org.springframework.security.core.authority.SimpleGrantedAuthority;\n";
            fileContents += "import org.springframework.security.core.context.SecurityContextHolder;\n";
            fileContents += "import org.springframework.web.filter.OncePerRequestFilter;\n";
            fileContents += "\n";
            fileContents += "import app.persistence.entities.SystemSecurityConfiguration;\n";
            fileContents += "\n";
            fileContents += "import io.jsonwebtoken.Claims;\n";
            fileContents += "import io.jsonwebtoken.Jws;\n";
            fileContents += "import io.jsonwebtoken.Jwts;\n";
            fileContents += "\n";
            fileContents += "public class JwtAuthorizationFilter extends OncePerRequestFilter {\n";
            fileContents += "\n";
            fileContents += "\tprivate SystemSecurityConfiguration systemSecurityConfiguration;\n";
            fileContents += "\n";
            fileContents += "\tpublic JwtAuthorizationFilter(SystemSecurityConfiguration systemSecurityConfiguration) {\n";
            fileContents += "\t\tthis.systemSecurityConfiguration = systemSecurityConfiguration;\n";
            fileContents += "\t}\n";
            fileContents += "\n";
            fileContents += "\t@Override\n";
            fileContents += "\tprotected void doFilterInternal(HttpServletRequest request, HttpServletResponse response, FilterChain filterChain)\n";
            fileContents += "\t\t\tthrows ServletException, IOException {\n";
            fileContents += "\n";
            fileContents += "\t\tString authorizationHeaderValue = request.getHeader(\"Authorization\");\n";
            fileContents += "\t\tif (authorizationHeaderValue != null && authorizationHeaderValue.length() > 0 && authorizationHeaderValue.startsWith(\"Bearer \")) {\n";
            fileContents += "\n";
            fileContents += "\t\t\tString token = authorizationHeaderValue.replace(\"Bearer \", \"\");\n";
            fileContents += "\t\t\tJws<Claims> parsedToken = Jwts.parserBuilder()\n";
            fileContents += "\t\t\t\t\t\t\t\t\t\t\t.setSigningKey(systemSecurityConfiguration.getJwtSecret().getBytes())\n";
            fileContents += "\t\t\t\t\t\t\t\t\t\t\t.build()\n";
            fileContents += "\t\t\t\t\t\t\t\t\t\t\t.parseClaimsJws(token);\n";
            fileContents += "\n";
            fileContents += "\t\t\tString username = parsedToken.getBody().getSubject();\n";
            fileContents += "\t\t\tList<String> roles = (List<String>) parsedToken.getBody().get(\"rol\");\n";
            fileContents += "\n";
            fileContents += "\t\t\tList<SimpleGrantedAuthority> authorities = new ArrayList<SimpleGrantedAuthority>();\n";
            fileContents += "\t\t\tIterator<String> iterator = roles.iterator();\n";
            fileContents += "\t\t\twhile (iterator.hasNext()) {\n";
            fileContents += "\t\t\t\tString currentElement = iterator.next();\n";
            fileContents += "\t\t\t\tSimpleGrantedAuthority authority = new SimpleGrantedAuthority(currentElement);\n";
            fileContents += "\t\t\t\tauthorities.add(authority);\n";
            fileContents += "\t\t\t}\n";
            fileContents += "\n";
            fileContents += "\t\t\tif (username.length() == 0 && authorities.isEmpty()) return;\n";
            fileContents += "\n";
            fileContents += "\t\t\tSecurityContextHolder.getContext().setAuthentication(new UsernamePasswordAuthenticationToken(username, null, authorities));\n";
            fileContents += "\t\t}\n";
            fileContents += "\n";
            fileContents += "\t\tfilterChain.doFilter(request, response);\n";
            fileContents += "\t}\n";
            fileContents += "\n";
            fileContents += "}\n";

    writeTo(applicationConfigurer.jwtAuthorizationFilterFilePath, false, fileContents);
}

/*
- Path of "SecurityConfigurations.java"
  - `project-name` > src > main > java > app > infrastructure > configurations > security > SecurityConfigurations.java
*/
void generateSecurityConfigurations() {

    string fileContents ("package app.infrastructure.configurations.security;\n");
            fileContents += "\n";
            fileContents += "import org.springframework.beans.factory.annotation.Autowired;\n";
            fileContents += "import org.springframework.context.annotation.Bean;\n";
            fileContents += "import org.springframework.context.annotation.Configuration;\n";
            fileContents += "import org.springframework.security.config.annotation.authentication.builders.AuthenticationManagerBuilder;\n";
            fileContents += "import org.springframework.security.config.annotation.web.builders.HttpSecurity;\n";
            fileContents += "import org.springframework.security.config.annotation.web.configuration.EnableWebSecurity;\n";
            fileContents += "import org.springframework.security.config.annotation.web.configuration.WebSecurityConfigurerAdapter;\n";
            fileContents += "import org.springframework.security.crypto.bcrypt.BCryptPasswordEncoder;\n";
            fileContents += "import org.springframework.security.crypto.password.PasswordEncoder;\n";
            fileContents += "import org.springframework.security.web.authentication.www.BasicAuthenticationFilter;\n";
            fileContents += "\n";
            fileContents += "import app.domain.UserService;\n";
            fileContents += "import app.persistence.entities.SystemSecurityConfiguration;\n";
            fileContents += "\n";
            fileContents += "@Configuration\n";
            fileContents += "@EnableWebSecurity\n";
            fileContents += "public class SecurityConfigurations extends WebSecurityConfigurerAdapter {\n";
            fileContents += "\n";
            fileContents += "\t@Autowired\n";
            fileContents += "\tprivate UserService userService;\n";
            fileContents += "\n";
            fileContents += "\t@Autowired\n";
            fileContents += "\tprivate PasswordEncoder passwordEncoder;\n";
            fileContents += "\n";
            fileContents += "\t@Bean\n";
            fileContents += "\tpublic PasswordEncoder passwordEncoder() {\n";
            fileContents += "\t\treturn new BCryptPasswordEncoder();\n";
            fileContents += "\t}\n";
            fileContents += "\n";
            fileContents += "\t@Override\n";
            fileContents += "\tprotected void configure(HttpSecurity http) throws Exception {\n";
            fileContents += "\n";
            fileContents += "\t\tSystemSecurityConfiguration systemSecurityConfiguration = userService.loadJwtConfigs();\n";
            fileContents += "\n";
            fileContents += "\t\thttp.csrf().disable()\n";
            fileContents += "\t\t\t.authorizeRequests()\n";
            fileContents += "\t\t\t.anyRequest().authenticated()\n";
            fileContents += "\t\t\t.and()\n";
            fileContents += "\t\t\t.addFilterAfter(new JwtAuthorizationFilter(systemSecurityConfiguration), BasicAuthenticationFilter.class);\n";
            fileContents += "\t}\n";
            fileContents += "\n";
            fileContents += "\t@Override\n";
            fileContents += "\tpublic void configure(AuthenticationManagerBuilder authenticationManagerBuilder) throws Exception {\n";
            fileContents += "\t\tauthenticationManagerBuilder.userDetailsService(userService)\n";
            fileContents += "\t\t\t\t\t\t\t\t\t.passwordEncoder(passwordEncoder);\n";
            fileContents += "\t}\n";
            fileContents += "\n";
            fileContents += "}\n";

    writeTo(applicationConfigurer.securityConfigurationsFilePath, false, fileContents);
}

/*
  - `project-name` > src > main > java > app > infrastructure >
       configurations >
         security >
           CorsFilter.java
           JwtAuthorizationFilter.java
           SecurityConfigurations.java
*/
void generateSecurityConfigurationsOfBusinessComponent() {

    generateCorsFilter();
    generateJwtAuthorizationFilter();
    generateSecurityConfigurations();
}

/* *********************************************************************************************** */

/** =================================== messaging configurations =================================== **/

/*
- Path of "JmsConfigurations.java"
  - `project-name` > src > main > java > app > infrastructure > configurations > messaging > JmsConfigurations.java
*/
void generateJmsConfigurations() {

    string fileContents ("package app.infrastructure.configurations.messaging;\n");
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

/* *********************************************************************************************** */

/*
  # WEB_INTERFACE:
  ================
  - `project-name` > src > main > java > app > infrastructure >
       configurations >
         security >
           CorsFilter.java
           JwtAuthorizationFilter.java
           SecurityConfigurations.java

  # WEB_INTERFACE_WITH_MESSAGING:
  ===============================
  - `project-name` > src > main > java > app > infrastructure >
       configurations >
         security >
           CorsFilter.java
           JwtAuthorizationFilter.java
           SecurityConfigurations.java
         messaging >
           JmsConfigurations.java


Take a copy from "business-component-1"
*/
void generateInfrastructureLayer(ComponentType componentType) {

    cout << "    > infrastructure layer" << endl;

    switch (component.type) {

        case WEB_INTERFACE:
            mkdirInProjectLayout(applicationConfigurer.infrastructureLayerDirectoryPath);
            mkdirInProjectLayout(applicationConfigurer.configurationsDirectoryPath);
            mkdirInProjectLayout(applicationConfigurer.securityConfigurationsDirectoryPath);
            generateSecurityConfigurationsOfBusinessComponent();
            break;

        case WEB_INTERFACE_WITH_MESSAGING:
            mkdirInProjectLayout(applicationConfigurer.infrastructureLayerDirectoryPath);
            mkdirInProjectLayout(applicationConfigurer.configurationsDirectoryPath);
            mkdirInProjectLayout(applicationConfigurer.securityConfigurationsDirectoryPath);
            generateSecurityConfigurationsOfBusinessComponent();
            mkdirInProjectLayout(applicationConfigurer.messagingConfigurationsDirectoryPath);
            generateJmsConfigurations();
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
