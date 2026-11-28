#ifndef POM_SEGMENTS_H
#define POM_SEGMENTS_H

#include <iostream>
#include <string>

using namespace std;


void generatePomBOF() {

    cout << "    > pom.xml BOF" << endl;

    string fileContents = "<?xml version=\"1.0\" encoding=\"UTF-8\"?>\n";
    fileContents += "<project xmlns=\"http://maven.apache.org/POM/4.0.0\"\n";
    fileContents += "\txmlns:xsi=\"http://www.w3.org/2001/XMLSchema-instance\"\n";
    fileContents += "\txsi:schemaLocation=\"http://maven.apache.org/POM/4.0.0 https://maven.apache.org/xsd/maven-4.0.0.xsd\">\n";
    fileContents += "\n";
    fileContents += "\t<modelVersion>4.0.0</modelVersion>\n";
    fileContents += "\n";
    fileContents += "\t<parent>\n";
    fileContents += "\t\t<groupId>org.springframework.boot</groupId>\n";
    fileContents += "\t\t<artifactId>spring-boot-starter-parent</artifactId>\n";
    fileContents += "\t\t<version>1.0.0.RELEASE</version>\n";
    fileContents += "\t</parent>\n";
    fileContents += "\n";
    fileContents += "\t<groupId>com.app</groupId>\n";
    fileContents += "\t<artifactId>" + projectConfigurations.projectName + "</artifactId>\n";
    fileContents += "\t<version>1.0</version>\n";
    fileContents += "\n";
    fileContents += "\t<dependencies>\n";

    writeTo(projectConfigurations.pomFilePath, false, fileContents);
}

void addCoreDependencyToPom() {

    cout << "        > core-dependency" << endl;

    string fileContents = "\t\t<!-- BEGINNING of CORE dependency -->\n";
    fileContents += "\t\t<dependency>\n";
    fileContents += "\t\t\t<groupId>org.springframework.boot</groupId>\n";
    fileContents += "\t\t\t<artifactId>spring-boot-starter</artifactId>\n";
    fileContents += "\t\t</dependency>\n";
    fileContents += "\t\t<!-- END of CORE dependency -->\n";

    writeTo(projectConfigurations.pomFilePath, true, fileContents);
}

void addSecurityDependencyToPom() {

    cout << "        > security-dependency" << endl;

    string fileContents = "\t\t<!-- BEGINNING of SECURITY dependency -->\n";
    fileContents += "\t\t<dependency>\n";
    fileContents += "\t\t\t<groupId>org.springframework.boot</groupId>\n";
    fileContents += "\t\t\t<artifactId>spring-boot-starter-security</artifactId>\n";
    fileContents += "\t\t</dependency>\n";
    fileContents += "\t\t<dependency>\n";
    fileContents += "\t\t\t<groupId>io.jsonwebtoken</groupId>\n";
    fileContents += "\t\t\t<artifactId>jjwt-api</artifactId>\n";
    fileContents += "\t\t\t<version>0.11.1</version>\n";
    fileContents += "\t\t</dependency>\n";
    fileContents += "\t\t<dependency>\n";
    fileContents += "\t\t\t<groupId>io.jsonwebtoken</groupId>\n";
    fileContents += "\t\t\t<artifactId>jjwt-impl</artifactId>\n";
    fileContents += "\t\t\t<version>0.11.1</version>\n";
    fileContents += "\t\t</dependency>\n";
    fileContents += "\t\t<dependency>\n";
    fileContents += "\t\t\t<groupId>io.jsonwebtoken</groupId>\n";
    fileContents += "\t\t\t<artifactId>jjwt-jackson</artifactId>\n";
    fileContents += "\t\t\t<version>0.11.1</version>\n";
    fileContents += "\t\t</dependency>\n";
    fileContents += "\t\t<!-- END of SECURITY dependency -->\n";

    writeTo(projectConfigurations.pomFilePath, true, fileContents);
}

void addWebDependencyToPom() {

    cout << "        > web-dependency" << endl;

    string fileContents = "\t\t<!-- BEGINNING of WEB dependency -->\n";
    fileContents += "\t\t<dependency>\n";
    fileContents += "\t\t\t<groupId>org.springframework.boot</groupId>\n";
    fileContents += "\t\t\t<artifactId>spring-boot-starter-web</artifactId>\n";
    fileContents += "\t\t</dependency>\n";
    fileContents += "\t\t<!-- END of WEB dependency -->\n";

    writeTo(projectConfigurations.pomFilePath, true, fileContents);
}

void addDbDependencyToPom() {

    cout << "        > db-dependency" << endl;

    string fileContents = "\t\t<!-- BEGINNING of DB dependency -->\n";
    fileContents += "\t\t<dependency>\n";
    fileContents += "\t\t\t<groupId>mysql</groupId>\n";
    fileContents += "\t\t\t<artifactId>mysql-connector-java</artifactId>\n";
    fileContents += "\t\t</dependency>\n";
    fileContents += "\t\t<dependency>\n";
    fileContents += "\t\t\t<groupId>org.springframework.boot</groupId>\n";
    fileContents += "\t\t\t<artifactId>spring-boot-starter-data-jpa</artifactId>\n";
    fileContents += "\t\t</dependency>\n";
    fileContents += "\t\t<!-- END of DB dependency -->\n";

    writeTo(projectConfigurations.pomFilePath, true, fileContents);
}

void addMessagingDependencyToPom() {

    cout << "        > messaging-dependency" << endl;

    string fileContents = "\t\t<!-- BEGINNING of MESSAGING dependency -->\n";
    fileContents += "\t\t<dependency>\n";
    fileContents += "\t\t\t<groupId>org.springframework</groupId>\n";
    fileContents += "\t\t\t<artifactId>spring-jms</artifactId>\n";
    fileContents += "\t\t</dependency>\n";
    fileContents += "\t\t<dependency>\n";
    fileContents += "\t\t\t<groupId>org.apache.activemq</groupId>\n";
    fileContents += "\t\t\t<artifactId>activemq-core</artifactId>\n";
    fileContents += "\t\t</dependency>\n";
    fileContents += "\t\t<!-- END of MESSAGING dependency -->\n";

    writeTo(projectConfigurations.pomFilePath, true, fileContents);
}

void generatePomEOF() {

    cout << "    > pom.xml EOF" << endl;

    string fileContents = "\t</dependencies>\n";
    fileContents += "\n";
    fileContents += "\t<build>\n";
    fileContents += "\t\t<plugins>\n";
    fileContents += "\t\t\t<plugin>\n";
    fileContents += "\t\t\t\t<groupId>org.apache.maven.plugins</groupId>\n";
    fileContents += "\t\t\t\t<artifactId>maven-compiler-plugin</artifactId>\n";
    fileContents += "\t\t\t\t<configuration>\n";
    fileContents += "\t\t\t\t\t<source>8</source>\n";
    fileContents += "\t\t\t\t\t<target>8</target>\n";
    fileContents += "\t\t\t\t</configuration>\n";
    fileContents += "\t\t\t</plugin>\n";
    fileContents += "\t\t\t<plugin>\n";
    fileContents += "\t\t\t\t<groupId>org.springframework.boot</groupId>\n";
    fileContents += "\t\t\t\t<artifactId>spring-boot-maven-plugin</artifactId>\n";
    fileContents += "\t\t\t</plugin>\n";
    fileContents += "\t\t</plugins>\n";
    fileContents += "\t</build>\n";
    fileContents += "\n";
    fileContents += "</project>\n";

    writeTo(projectConfigurations.pomFilePath, true, fileContents);
}

#endif
