#ifndef AUTHORIZATION_LAYER_FILES_H
#define AUTHORIZATION_LAYER_FILES_H

#include <string>
#include "../launcher/application-configurer.h"

using namespace std;


/*
- Path of "UserService.java"
  - `project-name` > src > main > java > app > domain > UserService.java
*/
void generateUserService() {

    string fileContents = "package app.domain;\n";
    fileContents += "\n";
    fileContents += "import org.springframework.beans.factory.annotation.Autowired;\n";
    fileContents += "import org.springframework.security.core.userdetails.UserDetails;\n";
    fileContents += "import org.springframework.security.core.userdetails.UserDetailsService;\n";
    fileContents += "import org.springframework.security.core.userdetails.UsernameNotFoundException;\n";
    fileContents += "import org.springframework.stereotype.Service;\n";
    fileContents += "\n";
    fileContents += "import app.persistence.entities.SystemSecurityConfiguration;\n";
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
    fileContents += "\t@Override\n";
    fileContents += "\tpublic UserDetails loadUserByUsername(String username) throws UsernameNotFoundException {\n";
    fileContents += "\n";
    fileContents += "\t\tUserDetails user = userRepository.findByUsername(username);\n";
    fileContents += "\t\tif (user == null) {\n";
    fileContents += "\t\t\tthrow new UsernameNotFoundException(\"This user name \" + username + \" does not exist\");\n";
    fileContents += "\t\t}\n";
    fileContents += "\n";
    fileContents += "\t\treturn user;\n";
    fileContents += "\t}\n";
    fileContents += "\n";
    fileContents += "\tpublic SystemSecurityConfiguration loadJwtConfigs() {\n";
    fileContents += "\n";
    fileContents += "\t\tSystemSecurityConfiguration configuration = systemSecurityConfigurationRepository.findOne(1);\n";
    fileContents += "\t\tif (configuration == null) {\n";
    fileContents += "\t\t\tthrow new RuntimeException(\"Failed to load Jwt Configs => please contact the System Admin\");\n";
    fileContents += "\t\t}\n";
    fileContents += "\n";
    fileContents += "\t\treturn configuration;\n";
    fileContents += "\t}\n";
    fileContents += "\n";
    fileContents += "}\n";

    writeTo(applicationConfigurer.userServiceFilePath, false, fileContents);
}

/* *********************************************************************************************** */

/*
- Path of "CustomGrantedAuthority.java"
  - `project-name` > src > main > java > app > persistence > entities > CustomGrantedAuthority.java
*/
void generateCustomGrantedAuthorityEntity() {

    string fileContents = "package app.persistence.entities;\n";
    fileContents += "\n";
    fileContents += "import javax.persistence.Entity;\n";
    fileContents += "import javax.persistence.GeneratedValue;\n";
    fileContents += "import javax.persistence.GenerationType;\n";
    fileContents += "import javax.persistence.Id;\n";
    fileContents += "import javax.persistence.JoinColumn;\n";
    fileContents += "import javax.persistence.ManyToOne;\n";
    fileContents += "import javax.persistence.Table;\n";
    fileContents += "\n";
    fileContents += "import org.springframework.security.core.GrantedAuthority;\n";
    fileContents += "\n";
    fileContents += "@Table(name = \"granted_authority\")\n";
    fileContents += "@Entity\n";
    fileContents += "public class CustomGrantedAuthority implements GrantedAuthority {\n";
    fileContents += "\n";
    fileContents += "\t@Id\n";
    fileContents += "\t@GeneratedValue(strategy = GenerationType.IDENTITY)\n";
    fileContents += "\tprivate int id;\n";
    fileContents += "\n";
    fileContents += "\t@ManyToOne\n";
    fileContents += "\t@JoinColumn(name = \"ui_screen_id\")\n";
    fileContents += "\tprivate UiScreen uiScreen;\n";
    fileContents += "\n";
    fileContents += "\t@ManyToOne\n";
    fileContents += "\t@JoinColumn(name = \"system_actor_id\")\n";
    fileContents += "\tprivate SystemActor systemActor;\n";
    fileContents += "\n";
    fileContents += "\tpublic int getId() {\n";
    fileContents += "\t\treturn id;\n";
    fileContents += "\t}\n";
    fileContents += "\n";
    fileContents += "\tpublic void setId(int id) {\n";
    fileContents += "\t\tthis.id = id;\n";
    fileContents += "\t}\n";
    fileContents += "\n";
    fileContents += "\tpublic UiScreen getUiScreen() {\n";
    fileContents += "\t\treturn uiScreen;\n";
    fileContents += "\t}\n";
    fileContents += "\n";
    fileContents += "\tpublic void setUiScreen(UiScreen uiScreen) {\n";
    fileContents += "\t\tthis.uiScreen = uiScreen;\n";
    fileContents += "\t}\n";
    fileContents += "\n";
    fileContents += "\tpublic SystemActor getSystemActor() {\n";
    fileContents += "\t\treturn systemActor;\n";
    fileContents += "\t}\n";
    fileContents += "\n";
    fileContents += "\tpublic void setSystemActor(SystemActor systemActor) {\n";
    fileContents += "\t\tthis.systemActor = systemActor;\n";
    fileContents += "\t}\n";
    fileContents += "\n";
    fileContents += "\t@Override\n";
    fileContents += "\tpublic String getAuthority() {\n";
    fileContents += "\t\treturn uiScreen.getScreenName() + \"|\" + uiScreen.getScreenType().getType();\n";
    fileContents += "\t}\n";
    fileContents += "\n";
    fileContents += "\t@Override\n";
    fileContents += "\tpublic int hashCode() {\n";
    fileContents += "\t\tint prime = 31;\n";
    fileContents += "\t\tint result = 1;\n";
    fileContents += "\t\tresult = prime * result + id;\n";
    fileContents += "\t\treturn result;\n";
    fileContents += "\t}\n";
    fileContents += "\n";
    fileContents += "\t@Override\n";
    fileContents += "\tpublic boolean equals(Object obj) {\n";
    fileContents += "\t\tif (this == obj)\n";
    fileContents += "\t\t\treturn true;\n";
    fileContents += "\t\tif (obj == null)\n";
    fileContents += "\t\t\treturn false;\n";
    fileContents += "\t\tif (getClass() != obj.getClass())\n";
    fileContents += "\t\t\treturn false;\n";
    fileContents += "\t\tCustomGrantedAuthority other = (CustomGrantedAuthority) obj;\n";
    fileContents += "\t\tif (id != other.id)\n";
    fileContents += "\t\t\treturn false;\n";
    fileContents += "\t\treturn true;\n";
    fileContents += "\t}\n";
    fileContents += "\n";
    fileContents += "}\n";

    writeTo(applicationConfigurer.customGrantedAuthorityEntityFilePath, false, fileContents);
}

/*
- Path of "ScreenType.java"
  - `project-name` > src > main > java > app > persistence > entities > ScreenType.java
*/
void generateScreenTypeEntity() {

    string fileContents = "package app.persistence.entities;\n";
    fileContents += "\n";
    fileContents += "import javax.persistence.Entity;\n";
    fileContents += "import javax.persistence.GeneratedValue;\n";
    fileContents += "import javax.persistence.GenerationType;\n";
    fileContents += "import javax.persistence.Id;\n";
    fileContents += "import javax.persistence.Table;\n";
    fileContents += "\n";
    fileContents += "@Table(name = \"screen_type\")\n";
    fileContents += "@Entity\n";
    fileContents += "public class ScreenType {\n";
    fileContents += "\n";
    fileContents += "\t@Id\n";
    fileContents += "\t@GeneratedValue(strategy = GenerationType.IDENTITY)\n";
    fileContents += "\tprivate int id;\n";
    fileContents += "\n";
    fileContents += "\tprivate String type;\n";
    fileContents += "\n";
    fileContents += "\tpublic int getId() {\n";
    fileContents += "\t\treturn id;\n";
    fileContents += "\t}\n";
    fileContents += "\n";
    fileContents += "\tpublic void setId(int id) {\n";
    fileContents += "\t\tthis.id = id;\n";
    fileContents += "\t}\n";
    fileContents += "\n";
    fileContents += "\tpublic String getType() {\n";
    fileContents += "\t\treturn type;\n";
    fileContents += "\t}\n";
    fileContents += "\n";
    fileContents += "\tpublic void setType(String type) {\n";
    fileContents += "\t\tthis.type = type;\n";
    fileContents += "\t}\n";
    fileContents += "\n";
    fileContents += "\t@Override\n";
    fileContents += "\tpublic int hashCode() {\n";
    fileContents += "\t\tint prime = 31;\n";
    fileContents += "\t\tint result = 1;\n";
    fileContents += "\t\tresult = prime * result + id;\n";
    fileContents += "\t\treturn result;\n";
    fileContents += "\t}\n";
    fileContents += "\n";
    fileContents += "\t@Override\n";
    fileContents += "\tpublic boolean equals(Object obj) {\n";
    fileContents += "\t\tif (this == obj)\n";
    fileContents += "\t\t\treturn true;\n";
    fileContents += "\t\tif (obj == null)\n";
    fileContents += "\t\t\treturn false;\n";
    fileContents += "\t\tif (getClass() != obj.getClass())\n";
    fileContents += "\t\t\treturn false;\n";
    fileContents += "\t\tScreenType other = (ScreenType) obj;\n";
    fileContents += "\t\tif (id != other.id)\n";
    fileContents += "\t\t\treturn false;\n";
    fileContents += "\t\treturn true;\n";
    fileContents += "\t}\n";
    fileContents += "\n";
    fileContents += "}\n";

    writeTo(applicationConfigurer.screenTypeEntityFilePath, false, fileContents);
}

/*
- Path of "SystemActor.java"
  - `project-name` > src > main > java > app > persistence > entities > SystemActor.java
*/
void generateSystemActorEntity() {

    string fileContents = "package app.persistence.entities;\n";
    fileContents += "\n";
    fileContents += "import java.util.List;\n";
    fileContents += "\n";
    fileContents += "import javax.persistence.Entity;\n";
    fileContents += "import javax.persistence.FetchType;\n";
    fileContents += "import javax.persistence.GeneratedValue;\n";
    fileContents += "import javax.persistence.GenerationType;\n";
    fileContents += "import javax.persistence.Id;\n";
    fileContents += "import javax.persistence.OneToMany;\n";
    fileContents += "import javax.persistence.Table;\n";
    fileContents += "\n";
    fileContents += "@Table(name = \"system_actor\")\n";
    fileContents += "@Entity\n";
    fileContents += "public class SystemActor {\n";
    fileContents += "\n";
    fileContents += "\t@Id\n";
    fileContents += "\t@GeneratedValue(strategy = GenerationType.IDENTITY)\n";
    fileContents += "\tprivate int id;\n";
    fileContents += "\n";
    fileContents += "\tprivate String type;\n";
    fileContents += "\n";
    fileContents += "\t@OneToMany(mappedBy = \"systemActor\", fetch = FetchType.EAGER)\n";
    fileContents += "\tprivate List<CustomGrantedAuthority> authorities;\n";
    fileContents += "\n";
    fileContents += "\tpublic int getId() {\n";
    fileContents += "\t\treturn id;\n";
    fileContents += "\t}\n";
    fileContents += "\n";
    fileContents += "\tpublic void setId(int id) {\n";
    fileContents += "\t\tthis.id = id;\n";
    fileContents += "\t}\n";
    fileContents += "\n";
    fileContents += "\tpublic String getType() {\n";
    fileContents += "\t\treturn type;\n";
    fileContents += "\t}\n";
    fileContents += "\n";
    fileContents += "\tpublic void setType(String type) {\n";
    fileContents += "\t\tthis.type = type;\n";
    fileContents += "\t}\n";
    fileContents += "\n";
    fileContents += "\tpublic List<CustomGrantedAuthority> getAuthorities() {\n";
    fileContents += "\t\treturn authorities;\n";
    fileContents += "\t}\n";
    fileContents += "\n";
    fileContents += "\tpublic void setAuthorities(List<CustomGrantedAuthority> authorities) {\n";
    fileContents += "\t\tthis.authorities = authorities;\n";
    fileContents += "\t}\n";
    fileContents += "\t@Override\n";
    fileContents += "\tpublic int hashCode() {\n";
    fileContents += "\t\tint prime = 31;\n";
    fileContents += "\t\tint result = 1;\n";
    fileContents += "\t\tresult = prime * result + id;\n";
    fileContents += "\t\treturn result;\n";
    fileContents += "\t}\n";
    fileContents += "\n";
    fileContents += "\t@Override\n";
    fileContents += "\tpublic boolean equals(Object obj) {\n";
    fileContents += "\t\tif (this == obj)\n";
    fileContents += "\t\t\treturn true;\n";
    fileContents += "\t\tif (obj == null)\n";
    fileContents += "\t\t\treturn false;\n";
    fileContents += "\t\tif (getClass() != obj.getClass())\n";
    fileContents += "\t\t\treturn false;\n";
    fileContents += "\t\tSystemActor other = (SystemActor) obj;\n";
    fileContents += "\t\tif (id != other.id)\n";
    fileContents += "\t\t\treturn false;\n";
    fileContents += "\t\treturn true;\n";
    fileContents += "\t}\n";
    fileContents += "\n";
    fileContents += "}\n";

    writeTo(applicationConfigurer.systemActorEntityFilePath, false, fileContents);
}

/*
- Path of "SystemSecurityConfiguration.java"
  - `project-name` > src > main > java > app > persistence > entities > SystemSecurityConfiguration.java
*/
void generateSystemSecurityConfigurationEntity() {

    string fileContents = "package app.persistence.entities;\n";
    fileContents += "\n";
    fileContents += "import javax.persistence.Column;\n";
    fileContents += "import javax.persistence.Entity;\n";
    fileContents += "import javax.persistence.GeneratedValue;\n";
    fileContents += "import javax.persistence.GenerationType;\n";
    fileContents += "import javax.persistence.Id;\n";
    fileContents += "import javax.persistence.Table;\n";
    fileContents += "\n";
    fileContents += "@Table(name = \"system_security_configuration\")\n";
    fileContents += "@Entity\n";
    fileContents += "public class SystemSecurityConfiguration {\n";
    fileContents += "\n";
    fileContents += "\t@Id\n";
    fileContents += "\t@GeneratedValue(strategy = GenerationType.IDENTITY)\n";
    fileContents += "\tprivate int id;\n";
    fileContents += "\n";
    fileContents += "\t@Column(name = \"jwt_secret\")\n";
    fileContents += "\tprivate String jwtSecret;\n";
    fileContents += "\n";
    fileContents += "\t@Column(name = \"jwt_expiration\")\n";
    fileContents += "\tprivate int jwtExpiration;\n";
    fileContents += "\n";
    fileContents += "\t@Column(name = \"authentication_path\")\n";
    fileContents += "\tprivate String authenticationPath;\n";
    fileContents += "\n";
    fileContents += "\tpublic int getId() {\n";
    fileContents += "\t\treturn id;\n";
    fileContents += "\t}\n";
    fileContents += "\n";
    fileContents += "\tpublic void setId(int id) {\n";
    fileContents += "\t\tthis.id = id;\n";
    fileContents += "\t}\n";
    fileContents += "\n";
    fileContents += "\tpublic String getJwtSecret() {\n";
    fileContents += "\t\treturn jwtSecret;\n";
    fileContents += "\t}\n";
    fileContents += "\n";
    fileContents += "\tpublic void setJwtSecret(String jwtSecret) {\n";
    fileContents += "\t\tthis.jwtSecret = jwtSecret;\n";
    fileContents += "\t}\n";
    fileContents += "\n";
    fileContents += "\tpublic int getJwtExpiration() {\n";
    fileContents += "\t\treturn jwtExpiration;\n";
    fileContents += "\t}\n";
    fileContents += "\n";
    fileContents += "\tpublic void setJwtExpiration(int jwtExpiration) {\n";
    fileContents += "\t\tthis.jwtExpiration = jwtExpiration;\n";
    fileContents += "\t}\n";
    fileContents += "\n";
    fileContents += "\t@Override\n";
    fileContents += "\tpublic int hashCode() {\n";
    fileContents += "\t\tint prime = 31;\n";
    fileContents += "\t\tint result = 1;\n";
    fileContents += "\t\tresult = prime * result + id;\n";
    fileContents += "\t\treturn result;\n";
    fileContents += "\t}\n";
    fileContents += "\n";
    fileContents += "\t@Override\n";
    fileContents += "\tpublic boolean equals(Object obj) {\n";
    fileContents += "\t\tif (this == obj)\n";
    fileContents += "\t\t\treturn true;\n";
    fileContents += "\t\tif (obj == null)\n";
    fileContents += "\t\t\treturn false;\n";
    fileContents += "\t\tif (getClass() != obj.getClass())\n";
    fileContents += "\t\t\treturn false;\n";
    fileContents += "\t\tSystemSecurityConfiguration other = (SystemSecurityConfiguration) obj;\n";
    fileContents += "\t\tif (id != other.id)\n";
    fileContents += "\t\t\treturn false;\n";
    fileContents += "\t\treturn true;\n";
    fileContents += "\t}\n";
    fileContents += "\n";
    fileContents += "}\n";

    writeTo(applicationConfigurer.systemSecurityConfigurationEntityFilePath, false, fileContents);
}

/*
- Path of "UiScreen.java"
  - `project-name` > src > main > java > app > persistence > entities > UiScreen.java
*/
void generateUiScreenEntity() {

    string fileContents = "package app.persistence.entities;\n";
    fileContents += "\n";
    fileContents += "import javax.persistence.Column;\n";
    fileContents += "import javax.persistence.Entity;\n";
    fileContents += "import javax.persistence.GeneratedValue;\n";
    fileContents += "import javax.persistence.GenerationType;\n";
    fileContents += "import javax.persistence.Id;\n";
    fileContents += "import javax.persistence.JoinColumn;\n";
    fileContents += "import javax.persistence.ManyToOne;\n";
    fileContents += "import javax.persistence.Table;\n";
    fileContents += "\n";
    fileContents += "@Table(name = \"ui_screen\")\n";
    fileContents += "@Entity\n";
    fileContents += "public class UiScreen {\n";
    fileContents += "\n";
    fileContents += "\t@Id\n";
    fileContents += "\t@GeneratedValue(strategy = GenerationType.IDENTITY)\n";
    fileContents += "\tprivate int id;\n";
    fileContents += "\n";
    fileContents += "\t@Column(name = \"screen_name\")\n";
    fileContents += "\tprivate String screenName;\n";
    fileContents += "\n";
    fileContents += "\t@ManyToOne\n";
    fileContents += "\t@JoinColumn(name = \"screen_type_id\")\n";
    fileContents += "\tprivate ScreenType screenType;\n";
    fileContents += "\n";
    fileContents += "\tpublic int getId() {\n";
    fileContents += "\t\treturn id;\n";
    fileContents += "\t}\n";
    fileContents += "\n";
    fileContents += "\tpublic void setId(int id) {\n";
    fileContents += "\t\tthis.id = id;\n";
    fileContents += "\t}\n";
    fileContents += "\n";
    fileContents += "\tpublic String getScreenName() {\n";
    fileContents += "\t\treturn screenName;\n";
    fileContents += "\t}\n";
    fileContents += "\n";
    fileContents += "\tpublic void setScreenName(String screenName) {\n";
    fileContents += "\t\tthis.screenName = screenName;\n";
    fileContents += "\t}\n";
    fileContents += "\n";
    fileContents += "\tpublic ScreenType getScreenType() {\n";
    fileContents += "\t\treturn screenType;\n";
    fileContents += "\t}\n";
    fileContents += "\n";
    fileContents += "\tpublic void setScreenType(ScreenType screenType) {\n";
    fileContents += "\t\tthis.screenType = screenType;\n";
    fileContents += "\t}\n";
    fileContents += "\n";
    fileContents += "\t@Override\n";
    fileContents += "\tpublic int hashCode() {\n";
    fileContents += "\t\tint prime = 31;\n";
    fileContents += "\t\tint result = 1;\n";
    fileContents += "\t\tresult = prime * result + id;\n";
    fileContents += "\t\treturn result;\n";
    fileContents += "\t}\n";
    fileContents += "\n";
    fileContents += "\t@Override\n";
    fileContents += "\tpublic boolean equals(Object obj) {\n";
    fileContents += "\t\tif (this == obj)\n";
    fileContents += "\t\t\treturn true;\n";
    fileContents += "\t\tif (obj == null)\n";
    fileContents += "\t\t\treturn false;\n";
    fileContents += "\t\tif (getClass() != obj.getClass())\n";
    fileContents += "\t\t\treturn false;\n";
    fileContents += "\t\tUiScreen other = (UiScreen) obj;\n";
    fileContents += "\t\tif (id != other.id)\n";
    fileContents += "\t\t\treturn false;\n";
    fileContents += "\t\treturn true;\n";
    fileContents += "\t}\n";
    fileContents += "\n";
    fileContents += "}\n";

    writeTo(applicationConfigurer.uiScreenEntityFilePath, false, fileContents);
}

/*
- Path of "User.java"
  - `project-name` > src > main > java > app > persistence > entities > User.java
*/
void generateUserEntity() {

    string fileContents = "package app.persistence.entities;\n";
    fileContents += "\n";
    fileContents += "import java.util.Collection;\n";
    fileContents += "\n";
    fileContents += "import javax.persistence.Column;\n";
    fileContents += "import javax.persistence.Entity;\n";
    fileContents += "import javax.persistence.GeneratedValue;\n";
    fileContents += "import javax.persistence.GenerationType;\n";
    fileContents += "import javax.persistence.Id;\n";
    fileContents += "import javax.persistence.JoinColumn;\n";
    fileContents += "import javax.persistence.ManyToOne;\n";
    fileContents += "\n";
    fileContents += "import org.springframework.security.core.GrantedAuthority;\n";
    fileContents += "import org.springframework.security.core.userdetails.UserDetails;\n";
    fileContents += "\n";
    fileContents += "@Entity\n";
    fileContents += "public class User implements UserDetails {\n";
    fileContents += "\n";
    fileContents += "\t@Id\n";
    fileContents += "\t@GeneratedValue(strategy = GenerationType.IDENTITY)\n";
    fileContents += "\tprivate int id;\n";
    fileContents += "\n";
    fileContents += "\tprivate String username;\n";
    fileContents += "\n";
    fileContents += "\tprivate String password;\n";
    fileContents += "\n";
    fileContents += "\tprivate String name;\n";
    fileContents += "\n";
    fileContents += "\tprivate String mobile;\n";
    fileContents += "\n";
    fileContents += "\tprivate String email;\n";
    fileContents += "\n";
    fileContents += "\t@Column(name = \"account_non_expired\")\n";
    fileContents += "\tprivate boolean accountNonExpired;\n";
    fileContents += "\n";
    fileContents += "\t@Column(name = \"account_non_locked\")\n";
    fileContents += "\tprivate boolean accountNonLocked;\n";
    fileContents += "\n";
    fileContents += "\t@Column(name = \"credentials_non_expired\")\n";
    fileContents += "\tprivate boolean credentialsNonExpired;\n";
    fileContents += "\n";
    fileContents += "\tprivate boolean enabled;\n";
    fileContents += "\n";
    fileContents += "\t@ManyToOne\n";
    fileContents += "\t@JoinColumn(name = \"system_actor_id\")\n";
    fileContents += "\tprivate SystemActor systemActor;\n";
    fileContents += "\n";
    fileContents += "\tpublic int getId() {\n";
    fileContents += "\t\treturn id;\n";
    fileContents += "\t}\n";
    fileContents += "\n";
    fileContents += "\tpublic void setId(int id) {\n";
    fileContents += "\t\tthis.id = id;\n";
    fileContents += "\t}\n";
    fileContents += "\n";
    fileContents += "\tpublic String getUsername() {\n";
    fileContents += "\t\treturn username;\n";
    fileContents += "\t}\n";
    fileContents += "\n";
    fileContents += "\tpublic void setUsername(String username) {\n";
    fileContents += "\t\tthis.username = username;\n";
    fileContents += "\t}\n";
    fileContents += "\n";
    fileContents += "\tpublic String getPassword() {\n";
    fileContents += "\t\treturn username;\n";
    fileContents += "\t}\n";
    fileContents += "\n";
    fileContents += "\tpublic void setPassword(String password) {\n";
    fileContents += "\t\tthis.username = username;\n";
    fileContents += "\t}\n";
    fileContents += "\n";
    fileContents += "\tpublic String getName() {\n";
    fileContents += "\t\treturn name;\n";
    fileContents += "\t}\n";
    fileContents += "\n";
    fileContents += "\tpublic void setName(String name) {\n";
    fileContents += "\t\tthis.name = name;\n";
    fileContents += "\t}\n";
    fileContents += "\n";
    fileContents += "\tpublic String getMobile() {\n";
    fileContents += "\t\treturn mobile;\n";
    fileContents += "\t}\n";
    fileContents += "\n";
    fileContents += "\tpublic void setMobile(String mobile) {\n";
    fileContents += "\t\tthis.mobile = mobile;\n";
    fileContents += "\t}\n";
    fileContents += "\n";
    fileContents += "\tpublic String getEmail() {\n";
    fileContents += "\t\treturn email;\n";
    fileContents += "\t}\n";
    fileContents += "\n";
    fileContents += "\tpublic void setEmail(String email) {\n";
    fileContents += "\t\tthis.email = email;\n";
    fileContents += "\t}\n";
    fileContents += "\n";
    fileContents += "\tpublic boolean isAccountNonExpired() {\n";
    fileContents += "\t\treturn accountNonExpired;\n";
    fileContents += "\t}\n";
    fileContents += "\n";
    fileContents += "\tpublic void setAccountNonExpired(boolean accountNonExpired) {\n";
    fileContents += "\t\tthis.accountNonExpired = accountNonExpired;\n";
    fileContents += "\t}\n";
    fileContents += "\n";
    fileContents += "\tpublic boolean isAccountNonLocked() {\n";
    fileContents += "\t\treturn accountNonLocked;\n";
    fileContents += "\t}\n";
    fileContents += "\n";
    fileContents += "\tpublic void setAccountNonLocked(boolean accountNonLocked) {\n";
    fileContents += "\t\tthis.accountNonLocked = accountNonLocked;\n";
    fileContents += "\t}\n";
    fileContents += "\n";
    fileContents += "\tpublic boolean isCredentialsNonExpired() {\n";
    fileContents += "\t\treturn credentialsNonExpired;\n";
    fileContents += "\t}\n";
    fileContents += "\n";
    fileContents += "\tpublic void setCredentialsNonExpired(boolean credentialsNonExpired) {\n";
    fileContents += "\t\tthis.credentialsNonExpired = credentialsNonExpired;\n";
    fileContents += "\t}\n";
    fileContents += "\n";
    fileContents += "\tpublic boolean isEnabled() {\n";
    fileContents += "\t\treturn enabled;\n";
    fileContents += "\t}\n";
    fileContents += "\n";
    fileContents += "\tpublic void setEnabled(boolean enabled) {\n";
    fileContents += "\t\tthis.enabled = enabled;\n";
    fileContents += "\t}\n";
    fileContents += "\n";
    fileContents += "\tpublic SystemActor getSystemActor() {\n";
    fileContents += "\t\treturn systemActor;\n";
    fileContents += "\t}\n";
    fileContents += "\n";
    fileContents += "\tpublic void setSystemActor(SystemActor systemActor) {\n";
    fileContents += "\t\tthis.systemActor = systemActor;\n";
    fileContents += "\t}\n";
    fileContents += "\n";
    fileContents += "\t@Override\n";
    fileContents += "\tpublic Collection<? extends GrantedAuthority> getAuthorities() {\n";
    fileContents += "\t\treturn systemActor.getAuthorities();\n";
    fileContents += "\t}\n";
    fileContents += "\n";
    fileContents += "\t@Override\n";
    fileContents += "\tpublic int hashCode() {\n";
    fileContents += "\t\tint prime = 31;\n";
    fileContents += "\t\tint result = 1;\n";
    fileContents += "\t\tresult = prime * result + id;\n";
    fileContents += "\t\treturn result;\n";
    fileContents += "\t}\n";
    fileContents += "\n";
    fileContents += "\t@Override\n";
    fileContents += "\tpublic boolean equals(Object obj) {\n";
    fileContents += "\t\tif (this == obj)\n";
    fileContents += "\t\t\treturn true;\n";
    fileContents += "\t\tif (obj == null)\n";
    fileContents += "\t\t\treturn false;\n";
    fileContents += "\t\tif (getClass() != obj.getClass())\n";
    fileContents += "\t\t\treturn false;\n";
    fileContents += "\t\tUser other = (User) obj;\n";
    fileContents += "\t\tif (id != other.id)\n";
    fileContents += "\t\t\treturn false;\n";
    fileContents += "\t\treturn true;\n";
    fileContents += "\t}\n";
    fileContents += "\n";
    fileContents += "}\n";

    writeTo(applicationConfigurer.userEntityFilePath, false, fileContents);
}

/* *********************************************************************************************** */

/*
- Path of "SystemSecurityConfigurationRepository.java"
  - `project-name` > src > main > java > app > persistence > repositories > SystemSecurityConfigurationRepository.java
*/
void generateSystemSecurityConfigurationRepository() {

    string fileContents = "package app.persistence.repositories;\n";
    fileContents += "\n";
    fileContents += "import org.springframework.data.jpa.repository.JpaRepository;\n";
    fileContents += "import org.springframework.stereotype.Repository;\n";
    fileContents += "\n";
    fileContents += "import app.persistence.entities.SystemSecurityConfiguration;\n";
    fileContents += "\n";
    fileContents += "@Repository\n";
    fileContents += "public interface SystemSecurityConfigurationRepository extends JpaRepository<SystemSecurityConfiguration, Integer> {\n";
    fileContents += "\n";
    fileContents += "}\n";

    writeTo(applicationConfigurer.systemSecurityConfigurationRepositoryFilePath, false, fileContents);
}

/*
- Path of "UserRepository.java"
  - `project-name` > src > main > java > app > persistence > repositories > UserRepository.java
*/
void generateUserRepository() {

    string fileContents = "package app.persistence.repositories;\n";
    fileContents += "\n";
    fileContents += "import org.springframework.data.jpa.repository.JpaRepository;\n";
    fileContents += "import org.springframework.stereotype.Repository;\n";
    fileContents += "\n";
    fileContents += "import app.persistence.entities.User;\n";
    fileContents += "\n";
    fileContents += "@Repository\n";
    fileContents += "public interface UserRepository extends JpaRepository<User, Integer> {\n";
    fileContents += "\n";
    fileContents += "\tUser findByUsername(String username);\n";
    fileContents += "\n";
    fileContents += "}\n";

    writeTo(applicationConfigurer.userRepositoryFilePath, false, fileContents);
}

/* *********************************************************************************************** */

/*
- Path of "CorsFilter.java"
  - `project-name` > src > main > java > app > infrastructure > configurations > CorsFilter.java
*/
void generateCorsFilter() {

    string fileContents = "package app.infrastructure.configurations;\n";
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

/* *********************************************************************************************** */

/*
- Path of "JwtAuthorizationFilter.java"
  - `project-name` > src > main > java > app > infrastructure > configurations > security > JwtAuthorizationFilter.java
*/
void generateJwtAuthorizationFilter() {

    string fileContents = "package app.infrastructure.configurations.security;\n";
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

    string fileContents = "package app.infrastructure.configurations.security;\n";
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

/* *********************************************************************************************** */

/*
  - `project-name` > src > main > java > app > persistence >
       entities (add entities that belongs to authorization-layer from business-component-1)
*/
void generateEntitiesOfAuthorizationLayer() {

    generateCustomGrantedAuthorityEntity();
    generateScreenTypeEntity();
    generateSystemActorEntity();
    generateSystemSecurityConfigurationEntity();
    generateUiScreenEntity();
    generateUserEntity();
}

/*
  - `project-name` > src > main > java > app > persistence >
       repositories (add repositories that belongs to authorization-layer from business-component-1)
*/
void generateRepositoriesOfAuthorizationLayer() {

    generateSystemSecurityConfigurationRepository();
    generateUserRepository();
}

/* *********************************************************************************************** */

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

#endif
