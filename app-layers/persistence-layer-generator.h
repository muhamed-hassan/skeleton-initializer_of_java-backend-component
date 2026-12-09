#ifndef PERSISTENCE_LAYER_GENERATOR_H
#define PERSISTENCE_LAYER_GENERATOR_H

#include <string>
#include "../components/generator.h"
#include "../components/application-configurer.h"

using namespace std;


/** =================================== authorization-layer =================================== **/
string getContentOfHashcode() {

    string hashcode ("\t@Override\n");
            hashcode += "\tpublic int hashCode() {\n";
            hashcode += "\t\treturn Objects.hash(id);\n";
            hashcode += "\t}\n";
    return hashcode;
}

string getContentOfEquals(string entityName) {

    string equals ("\t@Override\n");
            equals += "\tpublic boolean equals(Object object) {\n";
            equals += "\t\tif (this == object) {\n";
            equals += "\t\t\treturn true;\n";
            equals += "\t\t}\n";
            equals += "\t\tif (object == null) {\n";
            equals += "\t\t\treturn false;\n";
            equals += "\t\t}\n";
            equals += "\t\tif (getClass() != object.getClass()) {\n";
            equals += "\t\t\treturn false;\n";
            equals += "\t\t}\n";
            equals += "\t\t" + entityName + " other = (" + entityName + ") object;\n";
            equals += "\t\treturn id == other.getId();\n";
            equals += "\t}\n";
    return equals;
}

/*
- Path of "CustomGrantedAuthority.java"
  - `project-name` > src > main > java > app > persistence > entities > CustomGrantedAuthority.java
*/
void generateCustomGrantedAuthorityEntity() {

    string fileContents ("package app.persistence.entities;\n");
            fileContents += "\n";
            fileContents += "import java.util.Objects;\n";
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
            fileContents += "\t@JoinColumn(name = \"screen_id\")\n";
            fileContents += "\tprivate Screen screen;\n";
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
            fileContents += "\tpublic Screen getScreen() {\n";
            fileContents += "\t\treturn screen;\n";
            fileContents += "\t}\n";
            fileContents += "\n";
            fileContents += "\tpublic void setScreen(Screen screen) {\n";
            fileContents += "\t\tthis.screen = screen;\n";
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
            fileContents += "\t\treturn screen.getName();\n";
            fileContents += "\t}\n";
            fileContents += "\n";
            fileContents += getContentOfHashcode();
            fileContents += "\n";
            fileContents += getContentOfEquals("CustomGrantedAuthority");
            fileContents += "\n";
            fileContents += "}\n";

    writeTo(applicationConfigurer.customGrantedAuthorityEntityFilePath, false, fileContents);
}

/*
- Path of "SystemActor.java"
  - `project-name` > src > main > java > app > persistence > entities > SystemActor.java
*/
void generateSystemActorEntity() {

    string fileContents ("package app.persistence.entities;\n");
            fileContents += "\n";
            fileContents += "import java.util.Objects;\n";
            fileContents += "\n";
            fileContents += "import javax.persistence.Column;\n";
            fileContents += "import javax.persistence.Entity;\n";
            fileContents += "import javax.persistence.GeneratedValue;\n";
            fileContents += "import javax.persistence.GenerationType;\n";
            fileContents += "import javax.persistence.Id;\n";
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
            fileContents += "\t@Column\n";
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
            fileContents += getContentOfHashcode();
            fileContents += "\n";
            fileContents += getContentOfEquals("SystemActor");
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
            fileContents += "import java.util.Objects;\n";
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
            fileContents += "\t@Column(name = \"automated_system_name\")\n";
            fileContents += "\tprivate String automatedSystemName;\n";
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
            fileContents += "\tpublic String getAuthenticationPath() {\n";
            fileContents += "\t\treturn authenticationPath;\n";
            fileContents += "\t}\n";
            fileContents += "\n";
            fileContents += "\tpublic void setAuthenticationPath(String authenticationPath) {\n";
            fileContents += "\t\tthis.authenticationPath = authenticationPath;\n";
            fileContents += "\t}\n";
            fileContents += "\n";
            fileContents += "\tpublic String getAutomatedSystemName() {\n";
            fileContents += "\t\treturn automatedSystemName;\n";
            fileContents += "\t}\n";
            fileContents += "\n";
            fileContents += "\tpublic void setAutomatedSystemName(String automatedSystemName) {\n";
            fileContents += "\t\tthis.automatedSystemName = automatedSystemName;\n";
            fileContents += "\t}\n";
            fileContents += "\n";
            fileContents += "}\n";

    writeTo(applicationConfigurer.systemSecurityConfigurationEntityFilePath, false, fileContents);
}

/*
- Path of "Screen.java"
  - `project-name` > src > main > java > app > persistence > entities > Screen.java
*/
void generateScreenEntity() {

    string fileContents ("package app.persistence.entities;\n");
            fileContents += "\n";
            fileContents += "import java.util.Objects;\n";
            fileContents += "\n";
            fileContents += "import javax.persistence.Column;\n";
            fileContents += "import javax.persistence.Entity;\n";
            fileContents += "import javax.persistence.GeneratedValue;\n";
            fileContents += "import javax.persistence.GenerationType;\n";
            fileContents += "import javax.persistence.Id;\n";
            fileContents += "import javax.persistence.Table;\n";
            fileContents += "\n";
            fileContents += "@Table\n";
            fileContents += "@Entity\n";
            fileContents += "public class Screen {\n";
            fileContents += "\n";
            fileContents += "\t@Id\n";
            fileContents += "\t@GeneratedValue(strategy = GenerationType.IDENTITY)\n";
            fileContents += "\tprivate int id;\n";
            fileContents += "\n";
            fileContents += "\t@Column\n";
            fileContents += "\tprivate String name;\n";
            fileContents += "\n";
            fileContents += "\tpublic int getId() {\n";
            fileContents += "\t\treturn id;\n";
            fileContents += "\t}\n";
            fileContents += "\n";
            fileContents += "\tpublic void setId(int id) {\n";
            fileContents += "\t\tthis.id = id;\n";
            fileContents += "\t}\n";
            fileContents += "\n";
            fileContents += "\tpublic String getName() {\n";
            fileContents += "\t\treturn name;\n";
            fileContents += "\t}\n";
            fileContents += "\n";
            fileContents += "\tpublic void setName(String Name) {\n";
            fileContents += "\t\tthis.name = name;\n";
            fileContents += "\t}\n";
            fileContents += "\n";
            fileContents += getContentOfHashcode();
            fileContents += "\n";
            fileContents += getContentOfEquals("Screen");
            fileContents += "\n";
            fileContents += "}\n";

    writeTo(applicationConfigurer.screenEntityFilePath, false, fileContents);
}

/*
- Path of "User.java"
  - `project-name` > src > main > java > app > persistence > entities > User.java
*/
void generateUserEntity() {

    string fileContents ("package app.persistence.entities;\n");
            fileContents += "\n";
            fileContents += "import java.util.Collection;\n";
            fileContents += "import java.util.Objects;\n";
            fileContents += "\n";
            fileContents += "import javax.persistence.Column;\n";
            fileContents += "import javax.persistence.Entity;\n";
            fileContents += "import javax.persistence.GeneratedValue;\n";
            fileContents += "import javax.persistence.GenerationType;\n";
            fileContents += "import javax.persistence.Id;\n";
            fileContents += "import javax.persistence.Table;\n";
            fileContents += "import javax.persistence.JoinColumn;\n";
            fileContents += "import javax.persistence.ManyToOne;\n";
            fileContents += "import javax.persistence.Transient‎;\n";
            fileContents += "\n";
            fileContents += "import org.springframework.security.core.GrantedAuthority;\n";
            fileContents += "import org.springframework.security.core.userdetails.UserDetails;\n";
            fileContents += "\n";
            fileContents += "@Table\n";
            fileContents += "@Entity\n";
            fileContents += "public class User implements UserDetails {\n";
            fileContents += "\n";
            fileContents += "\t@Id\n";
            fileContents += "\t@GeneratedValue(strategy = GenerationType.IDENTITY)\n";
            fileContents += "\tprivate int id;\n";
            fileContents += "\n";
            fileContents += "\t@Column\n";
            fileContents += "\tprivate String username;\n";
            fileContents += "\n";
            fileContents += "\t@Column\n";
            fileContents += "\tprivate String password;\n";
            fileContents += "\n";
            fileContents += "\t@Column\n";
            fileContents += "\tprivate String name;\n";
            fileContents += "\n";
            fileContents += "\t@Column\n";
            fileContents += "\tprivate String mobile;\n";
            fileContents += "\n";
            fileContents += "\t@Column\n";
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
            fileContents += "\t@Column\n";
            fileContents += "\tprivate boolean enabled;\n";
            fileContents += "\n";
            fileContents += "\t@ManyToOne\n";
            fileContents += "\t@JoinColumn(name = \"system_actor_id\")\n";
            fileContents += "\tprivate SystemActor systemActor;\n";
            fileContents += "\n";
            fileContents += "\t@Transient‎\n";
            fileContents += "\tprivate Collection<? extends GrantedAuthority> authorities;\n";
            fileContents += "\n";
            fileContents += "\tpublic int getId() {\n";
            fileContents += "\t\treturn id;\n";
            fileContents += "\t}\n";
            fileContents += "\n";
            fileContents += "\tpublic void setId(int id) {\n";
            fileContents += "\t\tthis.id = id;\n";
            fileContents += "\t}\n";
            fileContents += "\n";
            fileContents += "\t@Override\n";
            fileContents += "\tpublic String getUsername() {\n";
            fileContents += "\t\treturn username;\n";
            fileContents += "\t}\n";
            fileContents += "\n";
            fileContents += "\tpublic void setUsername(String username) {\n";
            fileContents += "\t\tthis.username = username;\n";
            fileContents += "\t}\n";
            fileContents += "\n";
            fileContents += "\t@Override\n";
            fileContents += "\tpublic String getPassword() {\n";
            fileContents += "\t\treturn password;\n";
            fileContents += "\t}\n";
            fileContents += "\n";
            fileContents += "\tpublic void setPassword(String password) {\n";
            fileContents += "\t\tthis.password = password;\n";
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
            fileContents += "\t@Override\n";
            fileContents += "\tpublic boolean isAccountNonExpired() {\n";
            fileContents += "\t\treturn accountNonExpired;\n";
            fileContents += "\t}\n";
            fileContents += "\n";
            fileContents += "\tpublic void setAccountNonExpired(boolean accountNonExpired) {\n";
            fileContents += "\t\tthis.accountNonExpired = accountNonExpired;\n";
            fileContents += "\t}\n";
            fileContents += "\n";
            fileContents += "\t@Override\n";
            fileContents += "\tpublic boolean isAccountNonLocked() {\n";
            fileContents += "\t\treturn accountNonLocked;\n";
            fileContents += "\t}\n";
            fileContents += "\n";
            fileContents += "\tpublic void setAccountNonLocked(boolean accountNonLocked) {\n";
            fileContents += "\t\tthis.accountNonLocked = accountNonLocked;\n";
            fileContents += "\t}\n";
            fileContents += "\n";
            fileContents += "\t@Override\n";
            fileContents += "\tpublic boolean isCredentialsNonExpired() {\n";
            fileContents += "\t\treturn credentialsNonExpired;\n";
            fileContents += "\t}\n";
            fileContents += "\n";
            fileContents += "\tpublic void setCredentialsNonExpired(boolean credentialsNonExpired) {\n";
            fileContents += "\t\tthis.credentialsNonExpired = credentialsNonExpired;\n";
            fileContents += "\t}\n";
            fileContents += "\n";
            fileContents += "\t@Override\n";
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
            fileContents += "\t\treturn authorities;\n";
            fileContents += "\t}\n";
            fileContents += "\n";
            fileContents += "\tpublic void setAuthorities(Collection<? extends GrantedAuthority> authorities) {\n";
            fileContents += "\t\tthis.authorities = authorities;\n";
            fileContents += "\t}\n";
            fileContents += "\n";
            fileContents += getContentOfHashcode();
            fileContents += "\n";
            fileContents += getContentOfEquals("User");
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
    generateSystemActorEntity();
    generateSystemSecurityConfigurationEntity();
    generateScreenEntity();
    generateUserEntity();
}

/*
- Path of "SystemSecurityConfigurationRepository.java"
  - `project-name` > src > main > java > app > persistence > repositories > SystemSecurityConfigurationRepository.java
*/
void generateSystemSecurityConfigurationRepository() {

    string fileContents ("package app.persistence.repositories;\n");
            fileContents += "\n";
            fileContents += "import org.springframework.stereotype.Repository;\n";
            fileContents += "\n";
            fileContents += "import app.persistence.entities.SystemSecurityConfiguration;\n";
            fileContents += "import lib.persistence.repositories.BaseRepository;\n";
            fileContents += "\n";
            fileContents += "@Repository\n";
            fileContents += "public class SystemSecurityConfigurationRepository extends BaseRepository<SystemSecurityConfiguration> {\n";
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
            fileContents += "import javax.persistence.NoResultException;\n";
            fileContents += "\n";
            fileContents += "import org.springframework.security.core.userdetails.UsernameNotFoundException;\n";
            fileContents += "import org.springframework.stereotype.Repository;\n";
            fileContents += "\n";
            fileContents += "import app.persistence.entities.User;\n";
            fileContents += "import lib.persistence.repositories.BaseRepository;\n";
            fileContents += "\n";
            fileContents += "@Repository\n";
            fileContents += "public class UserRepository extends BaseRepository<User> {\n";
            fileContents += "\n";
            fileContents += "\tpublic User findByUsername(String username) {\n";
            fileContents += "\n";
            fileContents += "\t\tString query = \"SELECT user \" +\n";
            fileContents += "\t\t\t\t\t\t\"FROM   User user \" +\n";
            fileContents += "\t\t\t\t\t\t\"WHERE  user.username = :usernameParam\";\n";
            fileContents += "\n";
            fileContents += "\t\tUser user;\n";
            fileContents += "\t\ttry {\n";
            fileContents += "\n";
            fileContents += "\t\t\tuser = entityManager.createQuery(query, User.class)\n";
            fileContents += "\t\t\t\t\t\t\t\t.setParameter(\"usernameParam\", username)\n";
            fileContents += "\t\t\t\t\t\t\t\t.getSingleResult();\n";
            fileContents += "\n";
            fileContents += "\t\t} catch (NoResultException e) {\n";
            fileContents += "\t\t\tthrow new UsernameNotFoundException(\"The user with username \" + username + \" does not exist\");\n";
            fileContents += "\t\t}\n";
            fileContents += "\n";
            fileContents += "\t\treturn user;\n";
            fileContents += "\t}\n";
            fileContents += "\n";
            fileContents += "}\n";

    writeTo(applicationConfigurer.userRepositoryFilePath, false, fileContents);
}

/*
- Path of "CustomGrantedAuthorityRepository.java"
  - `project-name` > src > main > java > app > persistence > repositories > CustomGrantedAuthorityRepository.java
*/
void generateCustomGrantedAuthorityRepository() {

    string fileContents ("package app.persistence.repositories;\n");
            fileContents += "\n";
            fileContents += "import java.util.ArrayList;\n";
            fileContents += "\n";
            fileContents += "import org.springframework.stereotype.Repository;\n";
            fileContents += "\n";
            fileContents += "import app.persistence.entities.CustomGrantedAuthority;\n";
            fileContents += "import lib.persistence.repositories.BaseRepository;\n";
            fileContents += "\n";
            fileContents += "@Repository\n";
            fileContents += "public class CustomGrantedAuthorityRepository extends BaseRepository<CustomGrantedAuthority> {\n";
            fileContents += "\n";
            fileContents += "\tpublic ArrayList<CustomGrantedAuthority> findAllBySystemActorId(int systemActorId) {\n";
            fileContents += "\n";
            fileContents += "\t\tString query = \"SELECT customGrantedAuthority \" +\n";
            fileContents += "\t\t\t\t\t\t\"FROM   CustomGrantedAuthority customGrantedAuthority \" +\n";
            fileContents += "\t\t\t\t\t\t\"WHERE  customGrantedAuthority.systemActor.id = :idParam\";\n";
            fileContents += "\n";
            fileContents += "\t\tArrayList<CustomGrantedAuthority> authorities = (ArrayList<CustomGrantedAuthority>) entityManager\n";
            fileContents += "\t\t\t\t\t\t\t\t\t\t\t\t\t\t\t\t\t\t.createQuery(query, CustomGrantedAuthority.class)\n";
            fileContents += "\t\t\t\t\t\t\t\t\t\t\t\t\t\t\t\t\t\t.setParameter(\"idParam\", systemActorId)\n";
            fileContents += "\t\t\t\t\t\t\t\t\t\t\t\t\t\t\t\t\t\t.getResultList();\n";
            fileContents += "\t\treturn authorities;\n";
            fileContents += "\t}\n";
            fileContents += "}\n";

    writeTo(applicationConfigurer.customGrantedAuthorityRepositoryFilePath, false, fileContents);
}

/*
  - `project-name` > src > main > java > app > persistence >
       repositories (add repositories that belongs to authorization-layer from business-component-1)
*/
void generateRepositoriesOfAuthorizationLayer() {

    generateSystemSecurityConfigurationRepository();
    generateUserRepository();
    generateCustomGrantedAuthorityRepository();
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
