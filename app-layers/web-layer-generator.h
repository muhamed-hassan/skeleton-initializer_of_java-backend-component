#ifndef WEB_LAYER_GENERATOR_H
#define WEB_LAYER_GENERATOR_H

#include <string>
#include "../components/generator.h"
#include "../components/application-configurer.h"

using namespace std;


/*
- Path of "SampleController"
  - `project-name` > src > main > java > app > web > controllers > SampleController
*/
void generateSampleController() {

    string fileContents ("// ABSTRACT EXAMPLE\n");
            fileContents += "\n";
            fileContents += "/*\n";
            fileContents += "package app.web.controllers;\n";
            fileContents += "\n";
            fileContents += "import org.springframework.beans.factory.annotation.Autowired;\n";
            fileContents += "import org.springframework.http.HttpStatus;\n";
            fileContents += "import org.springframework.http.ResponseEntity;\n";
            fileContents += "import org.springframework.security.access.prepost.PreAuthorize;\n";
            fileContents += "import org.springframework.web.bind.annotation.RequestBody;\n";
            fileContents += "import org.springframework.web.bind.annotation.RequestMapping;\n";
            fileContents += "import org.springframework.web.bind.annotation.RequestMethod;\n";
            fileContents += "import org.springframework.web.bind.annotation.RestController;\n";
            fileContents += "\n";
            fileContents += "import app.web.controllers.validators.SampleValidator;\n";
            fileContents += "\n";
            fileContents += "@RestController\n";
            fileContents += "@RequestMapping(\"PLURAL-NAME-OF-THE-RESOURCE-THAT-SHOULD-BE-HANDLED-BY-THIS-CONTROLLER\")\n";
            fileContents += "public class SampleController {\n";
            fileContents += "\n";
            fileContents += "\t@Autowired\n";
            fileContents += "\tprivate SampleValidator sampleValidator;\n";
            fileContents += "\n";
            fileContents += "\t@PreAuthorize(\"hasRole('system-actor-type')\")\n";
            fileContents += "\t@RequestMapping(method = RequestMethod.POST, value = \"URI-PATH-EXTENSTION-IF-ANY\")\n";
            fileContents += "\tpublic ResponseEntity<ResponseDataType> post(@RequestBody RequestBodyModel requestBodyModel) {\n";
            fileContents += "\t\t// some interaction logic with other layers of the app to do certain thing\n";
            fileContents += "\t\t\n";
            fileContents += "\t\treturn new ResponseEntity<ResponseDataType>(HttpStatus_CODE);\n";
            fileContents += "\t}\n";
            fileContents += "\n";
            fileContents += "\t@PreAuthorize(\"hasRole('system-actor-type')\")\n";
            fileContents += "\t@RequestMapping(method = RequestMethod.GET, value = \"URI-PATH-EXTENSTION-IF-ANY\")\n";
            fileContents += "\tpublic ResponseEntity<ResponseDataType> get() {\n";
            fileContents += "\t\t// some interaction logic with other layers of the app to do certain thing\n";
            fileContents += "\t\t\n";
            fileContents += "\t\treturn new ResponseEntity<ResponseDataType>(responseBody, HttpStatus_CODE);\n";
            fileContents += "\t}\n";
            fileContents += "\n";
            fileContents += "\t@PreAuthorize(\"hasRole('system-actor-type')\")\n";
            fileContents += "\t@RequestMapping(method = RequestMethod.DELETE, value = \"URI-PATH-EXTENSTION-IF-ANY\")\n";
            fileContents += "\tpublic ResponseEntity<ResponseDataType> delete() {\n";
            fileContents += "\t\t// some interaction logic with other layers of the app to do certain thing\n";
            fileContents += "\t\t\n";
            fileContents += "\t\treturn new ResponseEntity<ResponseDataType>(HttpStatus_CODE);\n";
            fileContents += "\t}\n";
            fileContents += "\n";
            fileContents += "\t@PreAuthorize(\"hasRole('system-actor-type')\")\n";
            fileContents += "\t@RequestMapping(method = RequestMethod.PUT, value = \"URI-PATH-EXTENSTION-IF-ANY\")\n";
            fileContents += "\tpublic ResponseEntity<ResponseDataType> put(@RequestBody RequestBodyModel requestBodyModel) {\n";
            fileContents += "\t\t// some interaction logic with other layers of the app to do certain thing\n";
            fileContents += "\t\t\n";
            fileContents += "\t\treturn new ResponseEntity<ResponseDataType>(HttpStatus_CODE);\n";
            fileContents += "\t}\n";
            fileContents += "}\n";
            fileContents += "*/\n";

    writeTo(applicationConfigurer.sampleControllerFilePath, false, fileContents);
}

/*
- Path of "SampleRestErrorHandler"
  - `project-name` > src > main > java > app > web > controllers > error_handler > SampleRestErrorHandler
*/
void generateSampleRestErrorHandler() {

    string fileContents ("// ABSTRACT EXAMPLE\n");
            fileContents += "\n";
            fileContents += "/*\n";
            fileContents += "package app.web.controllers.error_handler;\n";
            fileContents += "\n";
            fileContents += "import java.util.HashMap;\n";
            fileContents += "import java.util.Map;\n";
            fileContents += "\n";
            fileContents += "import org.springframework.http.HttpStatus;\n";
            fileContents += "import org.springframework.http.ResponseEntity;\n";
            fileContents += "import org.springframework.web.bind.annotation.ControllerAdvice;\n";
            fileContents += "import org.springframework.web.bind.annotation.ExceptionHandler;\n";
            fileContents += "\n";
            fileContents += "@ControllerAdvice\n";
            fileContents += "public class SampleRestErrorHandler {\n";
            fileContents += "\n";
            fileContents += "\t@ExceptionHandler\n";
            fileContents += "\tpublic ResponseEntity<Map<String, String>> handleSomeException(SomeException exception) {\n";
            fileContents += "\n";
            fileContents += "\t\tString message = exception.getMessage();\n";
            fileContents += "\n";
            fileContents += "\t\tMap<String, String> error = new HashMap<String, String>(1);\n";
            fileContents += "\t\terror.put(\"error\", message);\n";
            fileContents += "\n";
            fileContents += "\t\treturn new ResponseEntity<Map<String, String>>(error, HttpStatus.CODE);\n";
            fileContents += "\t}\n";
            fileContents += "\n";
            fileContents += "\t// handleSomeException() can be overloaded to handle other sub-types of RuntimeException\n";
            fileContents += "\t// handle<SomeException>(<SomeException> exception) => Just replace \"SomeException\" to the desired sub-type that should be handled\n";
            fileContents += "\n";
            fileContents += "\t// # FYA:\n";
            fileContents += "\t//   You can add custom sub-type exceptions from RuntimeException under this package \"\\src\\main\\java\\com\\app\\web\\error_handler\\exceptions\"\n";
            fileContents += "\n";
            fileContents += "\t// Any other type derived from RuntimeException and not handled in previous section is handled via below handler\n";
            fileContents += "\t@ExceptionHandler\n";
            fileContents += "\tpublic ResponseEntity<Map<String, String>> handleExceptions(Exception exception) {\n";
            fileContents += "\n";
            fileContents += "\t\tString message = exception.getMessage() == null ?\n";
            fileContents += "\t\t\t\"Unable to process this request.\" : exception.getMessage();\n";
            fileContents += "\n";
            fileContents += "\t\tMap<String, String> error = new HashMap<String, String>(1);\n";
            fileContents += "\t\terror.put(\"error\", message);\n";
            fileContents += "\n";
            fileContents += "\t\treturn new ResponseEntity<Map<String, String>>(error, HttpStatus.INTERNAL_SERVER_ERROR);\n";
            fileContents += "\t}\n";
            fileContents += "}\n";
            fileContents += "*/\n";

    writeTo(applicationConfigurer.restErrorHandlerFilePath, false, fileContents);
}

/*
- Path of "SampleException"
  - `project-name` > src > main > java > app > web > controllers > error_handler > SampleException
*/
void generateSampleException() {

    string fileContents ("// ABSTRACT EXAMPLE\n");
            fileContents += "// You can follow this pattern to make your own custom exception type as below to be handled later via RestErrorHandler class\n";
            fileContents += "// You shall throw it in business-logic layer (domain package) on certain use cases based on the business need\n";
            fileContents += "/*\n";
            fileContents += "package app.web.controllers.error_handler;\n";
            fileContents += "\n";
            fileContents += "public class SampleException extends RuntimeException {\n";
            fileContents += "\n";
            fileContents += "\tpublic SampleException(Throwable cause) {\n";
            fileContents += "\t\tsuper(\"<YOUR_CUSTOM_EXCEPTION_MSG_GOES_HERE>\", cause);\n";
            fileContents += "\t}\n";
            fileContents += "\n";
            fileContents += "}\n";
            fileContents += "*/\n";

    writeTo(applicationConfigurer.sampleExceptionFilePath, false, fileContents);
}

/*
- Path of "SampleValidator"
  - `project-name` > src > main > java > app > web > controllers > validators > SampleValidator
*/
void generateSampleValidator() {

    string fileContents ("// ABSTRACT EXAMPLE\n");
            fileContents += "// Based on your design, you can have multiple validators with different names based on the context\n";
            fileContents += "\n";
            fileContents += "/*\n";
            fileContents += "package app.web.controllers.validators;\n";
            fileContents += "\n";
            fileContents += "import org.springframework.stereotype.Component;\n";
            fileContents += "\n";
            fileContents += "//https://en.wikipedia.org/wiki/Fail-fast approach is used to report validation errors\n";
            fileContents += "@Component\n";
            fileContents += "public class SampleValidator {\n";
            fileContents += "\n";
            fileContents += "\tpublic void validate(RequestModelType1 requestModelType1) {\n";
            fileContents += "\n";
            fileContents += "\t\t// do validation logic\n";
            fileContents += "\n";
            fileContents += "\t\t// Upon error detection:\n";
            fileContents += "\t\t// 	THEN => throw new IllegalArgumentException(\"validation error message\");\n";
            fileContents += "\n";
            fileContents += "\t\treturn new ResponseEntity<Map<String, String>>(errorMsg, HttpStatus.CODE);\n";
            fileContents += "\t}\n";
            fileContents += "\n";
            fileContents += "\n";
            fileContents += "\t// . .\n";
            fileContents += "\t// validate(RequestModelType_N requestModelType_N)\n";
            fileContents += "\n";
            fileContents += "}\n";
            fileContents += "*/\n";

    writeTo(applicationConfigurer.sampleValidatorFilePath, false, fileContents);
}

// TODO
/*
- Path of "SampleTransformer"
  - `project-name` > src > main > java > app > web > controllers > transformers > SampleTransformer
*/
void generateSampleTransformer() {

}

/* *********************************************************************************************** */

/*
  # WEB_INTERFACE, WEB_INTERFACE_WITH_MESSAGING:
  ==============================================
  - `project-name` > src > main > java > app > web >
       controllers >
         SampleController
         models
         validators >
           SampleValidator
         transformers >
           SampleTransformer
         error_handler >
           SampleRestErrorHandler
           SampleException

  # USERS_ADMINISTRATION -> TODO
*/
void generateWebLayer(ComponentType componentType) {

    cout << "    > web layer" << endl;

    switch (component.type) {

        case WEB_INTERFACE:
        case WEB_INTERFACE_WITH_MESSAGING:
            mkdirInProjectLayout(applicationConfigurer.webLayerDirectoryPath);
            mkdirInProjectLayout(applicationConfigurer.controllersDirectoryPath);
            generateSampleController();
            mkdirInProjectLayout(applicationConfigurer.modelsDirectoryPath);
            mkdirInProjectLayout(applicationConfigurer.validatorsDirectoryPath);
            generateSampleValidator();
            mkdirInProjectLayout(applicationConfigurer.transformersDirectoryPath);
            generateSampleTransformer();
            mkdirInProjectLayout(applicationConfigurer.errHandlerDirectoryPath);
            generateSampleRestErrorHandler();
            generateSampleException();
            break;

        case SCHEDULED_JOBS:
        case SCHEDULED_JOBS_WITH_MESSAGING:
        case AUTHENTICATION:
            // DO NOTHING -> has no web-layer
            break;

        case USERS_ADMINISTRATION:

            break;
    }
}

#endif
