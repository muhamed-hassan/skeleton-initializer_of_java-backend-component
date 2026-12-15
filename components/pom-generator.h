#ifndef POM_GENERATOR_H
#define POM_GENERATOR_H

#include <iostream>
#include <string>
#include <vector>
#include "generator.h"
#include "application-configurer.h"
#include "component.h"

using namespace std;


string getContentOfXmlDeclaration() {

    string content ("<?xml version=\"1.0\" encoding=\"UTF-8\"?>\n");
    return content;
}

string getContentOfRootElementBeginning() {

    string content ("<project xmlns=\"http://maven.apache.org/POM/4.0.0\" xmlns:xsi=\"http://www.w3.org/2001/XMLSchema-instance\"\n");
            content += "\t\t\txsi:schemaLocation=\"http://maven.apache.org/POM/4.0.0 https://maven.apache.org/xsd/maven-4.0.0.xsd\">\n";
    return content;
}

string getContentOfPomSchemaVersion() {

    string content ("\t<modelVersion>4.0.0</modelVersion>\n");
    return content;
}

string getContentOfParentPom() {

    string content ("\t<parent>\n");
            content += "\t\t<groupId>org.springframework.boot</groupId>\n";
            content += "\t\t<artifactId>spring-boot-starter-parent</artifactId>\n";
            content += "\t\t<version>1.0.0.RELEASE</version>\n";
            content += "\t</parent>\n";
    return content;
}

string getContentOfProjectCoordinates() {

    string content ("\t<groupId>app</groupId>\n");
            content += "\t<artifactId>" + applicationConfigurer.projectName + "</artifactId>\n";
            content += "\t<version>1.0</version>\n";
    return content;
}

string getContentOf(PomDependency pomDependency) {

    string content ("");

    switch (pomDependency) {

        case CORE:
            content += "\t\t<!-- BEGINNING of CORE dependency -->\n";
            content += "\t\t<dependency>\n";
            content += "\t\t\t<groupId>org.springframework.boot</groupId>\n";
            content += "\t\t\t<artifactId>spring-boot-starter</artifactId>\n";
            content += "\t\t</dependency>\n";
            content += "\t\t<!-- END of CORE dependency -->\n";
            break;

        case SECURITY:
            content += "\t\t<!-- BEGINNING of SECURITY dependency -->\n";
            content += "\t\t<dependency>\n";
            content += "\t\t\t<groupId>org.springframework.boot</groupId>\n";
            content += "\t\t\t<artifactId>spring-boot-starter-security</artifactId>\n";
            content += "\t\t</dependency>\n";
            content += "\t\t<dependency>\n";
            content += "\t\t\t<groupId>io.jsonwebtoken</groupId>\n";
            content += "\t\t\t<artifactId>jjwt-api</artifactId>\n";
            content += "\t\t\t<version>0.11.1</version>\n";
            content += "\t\t</dependency>\n";
            content += "\t\t<dependency>\n";
            content += "\t\t\t<groupId>io.jsonwebtoken</groupId>\n";
            content += "\t\t\t<artifactId>jjwt-impl</artifactId>\n";
            content += "\t\t\t<version>0.11.1</version>\n";
            content += "\t\t</dependency>\n";
            content += "\t\t<dependency>\n";
            content += "\t\t\t<groupId>io.jsonwebtoken</groupId>\n";
            content += "\t\t\t<artifactId>jjwt-jackson</artifactId>\n";
            content += "\t\t\t<version>0.11.1</version>\n";
            content += "\t\t</dependency>\n";
            content += "\t\t<!-- END of SECURITY dependency -->\n";
            break;

        case WEB:
            content += "\t\t<!-- BEGINNING of WEB dependency -->\n";
            content += "\t\t<dependency>\n";
            content += "\t\t\t<groupId>org.springframework.boot</groupId>\n";
            content += "\t\t\t<artifactId>spring-boot-starter-web</artifactId>\n";
            content += "\t\t</dependency>\n";
            content += "\t\t<!-- END of WEB dependency -->\n";
            break;

        case DB:
            content += "\t\t<!-- BEGINNING of DB dependency -->\n";
            content += "\t\t<dependency>\n";
            content += "\t\t\t<groupId>mysql</groupId>\n";
            content += "\t\t\t<artifactId>mysql-connector-java</artifactId>\n";
            content += "\t\t</dependency>\n";
            content += "\t\t<dependency>\n";
            content += "\t\t\t<groupId>org.springframework.boot</groupId>\n";
            content += "\t\t\t<artifactId>spring-boot-starter-data-jpa</artifactId>\n";
            content += "\t\t</dependency>\n";
            content += "\t\t<dependency>\n";
            content += "\t\t\t<groupId>lib</groupId>\n";
            content += "\t\t\t<artifactId>jpa-extras</artifactId>\n";
            content += "\t\t\t<version>1.0</version>\n";
            content += "\t\t</dependency>\n";
            content += "\t\t<!-- END of DB dependency -->\n";
            break;

        case MESSAGING:
            content += "\t\t<!-- BEGINNING of MESSAGING dependency -->\n";
            content += "\t\t<dependency>\n";
            content += "\t\t\t<groupId>org.springframework</groupId>\n";
            content += "\t\t\t<artifactId>spring-jms</artifactId>\n";
            content += "\t\t</dependency>\n";
            content += "\t\t<dependency>\n";
            content += "\t\t\t<groupId>org.apache.activemq</groupId>\n";
            content += "\t\t\t<artifactId>activemq-core</artifactId>\n";
            content += "\t\t</dependency>\n";
            content += "\t\t<!-- END of MESSAGING dependency -->\n";
            break;
    }

    return content;
}

string toString(PomDependency pomDependency) {

    string textualValueOfPomDependency ("");

    switch (pomDependency) {

        case CORE:
            textualValueOfPomDependency += "core";
            break;

        case SECURITY:
            textualValueOfPomDependency += "security";
            break;

        case WEB:
            textualValueOfPomDependency += "web";
            break;

         case DB:
            textualValueOfPomDependency += "db";
            break;

        case MESSAGING:
            textualValueOfPomDependency += "messaging";
            break;
    }

    return textualValueOfPomDependency;
}

string getContentOfAddedDependencies() {

    cout << "  > adding dependencies to pom.xml" << endl;

    string content ("\t<dependencies>\n");
    string addedDependencies ("");

    vector<PomDependency> componentDependencies = component.componentDependencies;
    for (int cursor = 0; cursor < componentDependencies.size(); cursor++) {

        PomDependency currentPomDependency = componentDependencies.at(cursor);

        content += getContentOf(currentPomDependency);

        addedDependencies += toString(currentPomDependency);
        if (cursor < (componentDependencies.size() - 1)) {
            addedDependencies += ", ";
        }
    }
    cout << "    > " << addedDependencies << endl;

    content += "\t</dependencies>\n";
    return content;
}

string getContentOfBuildSettings() {

    string content ("\t<build>\n");
            content += "\t\t<plugins>\n";
            content += "\t\t\t<plugin>\n";
            content += "\t\t\t\t<groupId>org.apache.maven.plugins</groupId>\n";
            content += "\t\t\t\t<artifactId>maven-compiler-plugin</artifactId>\n";
            content += "\t\t\t\t<configuration>\n";
            content += "\t\t\t\t\t<source>8</source>\n";
            content += "\t\t\t\t\t<target>8</target>\n";
            content += "\t\t\t\t</configuration>\n";
            content += "\t\t\t</plugin>\n";
            content += "\t\t\t<plugin>\n";
            content += "\t\t\t\t<groupId>org.springframework.boot</groupId>\n";
            content += "\t\t\t\t<artifactId>spring-boot-maven-plugin</artifactId>\n";
            content += "\t\t\t</plugin>\n";
            content += "\t\t</plugins>\n";
            content += "\t</build>\n";
    return content;
}

string getContentOfRootElementEnding() {

    string content ("</project>\n");
    return content;
}

/*
- Path of "pom.xml"
  - `project-name` > pom.xml
*/
void generatePom() {

    string fileContents ("");

    fileContents += getContentOfXmlDeclaration();
    fileContents += getContentOfRootElementBeginning();
    fileContents += "\n";
    fileContents += getContentOfPomSchemaVersion();
    fileContents += "\n";
    fileContents += getContentOfParentPom();
    fileContents += "\n";
    fileContents += getContentOfProjectCoordinates();
    fileContents += "\n";
    fileContents += getContentOfAddedDependencies();
    fileContents += "\n";
    fileContents += getContentOfBuildSettings();
    fileContents += "\n";
    fileContents += getContentOfRootElementEnding();

    writeTo(applicationConfigurer.pomFilePath, false, fileContents);
}

#endif
