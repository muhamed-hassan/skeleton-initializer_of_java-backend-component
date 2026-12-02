#ifndef PERSISTENCE_LAYER_GENERATOR_H
#define PERSISTENCE_LAYER_GENERATOR_H

#include <string>
#include "../components/generator.h"
#include "../components/application-configurer.h"

using namespace std;


/** =================================== authorization-layer =================================== **/
/*
- Path of "CustomGrantedAuthority.java"
  - `project-name` > src > main > java > app > persistence > entities > CustomGrantedAuthority.java
*/
void generateCustomGrantedAuthorityEntity() {

    string fileContents ("package app.persistence.entities;\n");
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

    string fileContents ("package app.persistence.entities;\n");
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

    string fileContents ("package app.persistence.entities;\n");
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

    string fileContents ("package app.persistence.entities;\n");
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

    string fileContents ("package app.persistence.entities;\n");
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

    string fileContents ("package app.persistence.entities;\n");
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
- Path of "SystemSecurityConfigurationRepository.java"
  - `project-name` > src > main > java > app > persistence > repositories > SystemSecurityConfigurationRepository.java
*/
void generateSystemSecurityConfigurationRepository() {

    string fileContents ("package app.persistence.repositories;\n");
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

    string fileContents ("package app.persistence.repositories;\n");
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

/*
  - `project-name` > src > main > java > app > persistence >
       repositories (add repositories that belongs to authorization-layer from business-component-1)
*/
void generateRepositoriesOfAuthorizationLayer() {

    generateSystemSecurityConfigurationRepository();
    generateUserRepository();
}

/* *********************************************************************************************** */

// business stuff if any

/* *********************************************************************************************** */

/*
  # WEB_INTERFACE, WEB_INTERFACE_WITH_MESSAGING:
  ==============================================
  - `project-name` > src > main > java > app > persistence >
       entities (add entities that belongs to authorization-layer from business-component-1)
       repositories (add repositories that belongs to authorization-layer from business-component-1 >
         exceptions
*/
void generatePersistenceLayer(ComponentType componentType) {

    cout << "    > persistence layer" << endl;

    switch (component.type) {

        case WEB_INTERFACE:
        case WEB_INTERFACE_WITH_MESSAGING:
            mkdirInProjectLayout(applicationConfigurer.persistenceLayerDirectoryPath);
            mkdirInProjectLayout(applicationConfigurer.entitiesDirectoryPath);
            generateEntitiesOfAuthorizationLayer();
            mkdirInProjectLayout(applicationConfigurer.repositoriesDirectoryPath);
            generateRepositoriesOfAuthorizationLayer();
            mkdirInProjectLayout(applicationConfigurer.persistenceLayerExceptionsDirectoryPath);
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
