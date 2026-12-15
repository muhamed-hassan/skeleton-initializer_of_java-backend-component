#ifndef WEB_LAYER_GENERATOR_H
#define WEB_LAYER_GENERATOR_H

#include <string>
#include "../components/generator.h"
#include "../components/application-configurer.h"
#include "../components/component.h"

using namespace std;


/*
- Path of "SampleController"
  - `project-name` > src > main > java > app > web > controllers > SampleController
*/
void generateSampleControllerFile() {

    string fileContents ("// ABSTRACT EXAMPLE\n");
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
            fileContents += "import app.domain.SampleService;\n";
            fileContents += "\n";
            fileContents += "import app.web.controllers.web_validation_system.SampleValidator;\n";
            fileContents += "import app.web.controllers.transformers.SampleTransformer;\n";
            fileContents += "\n";
            fileContents += "@RestController\n";
            fileContents += "@RequestMapping(\"PLURAL-NAME-OF-THE-RESOURCE-THAT-SHOULD-BE-HANDLED-BY-THIS-CONTROLLER\")\n";
            fileContents += "public class SampleController {\n";
            fileContents += "\n";
            fileContents += "\t@Autowired\n";
            fileContents += "\tprivate SampleValidator sampleValidator;\n";
            fileContents += "\n";
            fileContents += "\t@Autowired\n";
            fileContents += "\tprivate SampleTransformer sampleTransformer;\n";
            fileContents += "\n";
            fileContents += "\t@Autowired\n";
            fileContents += "\tprivate SampleService sampleService;\n";
            fileContents += "\n";
            fileContents += "\t@PreAuthorize(\"hasRole('system-actor-type')\")\n";
            fileContents += "\t@RequestMapping(method = RequestMethod.POST, value = \"URI-PATH-EXTENSTION-IF-ANY\")\n";
            fileContents += "\tpublic ResponseEntity<ResponseDataType> post(@RequestBody RequestBodyModel requestBodyModel) {\n";
            fileContents += "\n";
            fileContents += "\t\t// some interaction logic with other layers of the app to do certain thing.\n";
            fileContents += "\t\t\n";
            fileContents += "\t\treturn new ResponseEntity<ResponseDataType>(HttpStatus.CREATED);\n";
            fileContents += "\t}\n";
            fileContents += "\n";
            fileContents += "\t@PreAuthorize(\"hasRole('system-actor-type')\")\n";
            fileContents += "\t@RequestMapping(method = RequestMethod.GET, value = \"URI-PATH-EXTENSTION-IF-ANY\")\n";
            fileContents += "\tpublic ResponseEntity<ResponseDataType> get() {\n";
            fileContents += "\n";
            fileContents += "\t\t// some interaction logic with other layers of the app to do certain thing.\n";
            fileContents += "\t\t\n";
            fileContents += "\t\treturn new ResponseEntity<ResponseDataType>(responseBody, HttpStatus.OK);\n";
            fileContents += "\t}\n";
            fileContents += "\n";
            fileContents += "\t@PreAuthorize(\"hasRole('system-actor-type')\")\n";
            fileContents += "\t@RequestMapping(method = RequestMethod.DELETE, value = \"URI-PATH-EXTENSTION-IF-ANY\")\n";
            fileContents += "\tpublic ResponseEntity<ResponseDataType> delete() {\n";
            fileContents += "\n";
            fileContents += "\t\t// some interaction logic with other layers of the app to do certain thing.\n";
            fileContents += "\t\t\n";
            fileContents += "\t\treturn new ResponseEntity<ResponseDataType>(HttpStatus.NO_CONTENT);\n";
            fileContents += "\t}\n";
            fileContents += "\n";
            fileContents += "\t@PreAuthorize(\"hasRole('system-actor-type')\")\n";
            fileContents += "\t@RequestMapping(method = RequestMethod.PUT, value = \"URI-PATH-EXTENSTION-IF-ANY\")\n";
            fileContents += "\tpublic ResponseEntity<ResponseDataType> put(@RequestBody RequestBodyModel requestBodyModel) {\n";
            fileContents += "\n";
            fileContents += "\t\t// some interaction logic with other layers of the app to do certain thing.\n";
            fileContents += "\t\t\n";
            fileContents += "\t\treturn new ResponseEntity<ResponseDataType>(HttpStatus.NO_CONTENT);\n";
            fileContents += "\t}\n";
            fileContents += "\n";
            fileContents += "}\n";
            fileContents += "*/\n";

    writeTo(applicationConfigurer.sampleControllerFilePath, false, fileContents);
}

/*
- Path of "WebErrorHandler.java"
  - `project-name` > src > main > java > app > web > controllers > error_handler > WebErrorHandler.java
*/
void generateWebErrorHandlerFile() {

    string fileContents ("package app.web.controllers.error_handler;\n");
            fileContents += "\n";
            fileContents += "import java.util.LinkedHashMap;\n";
            fileContents += "\n";
            fileContents += "import org.springframework.http.HttpStatus;\n";
            fileContents += "import org.springframework.http.ResponseEntity;\n";
            fileContents += "import org.springframework.web.bind.annotation.ControllerAdvice;\n";
            fileContents += "import org.springframework.web.bind.annotation.ExceptionHandler;\n";
            fileContents += "\n";
            fileContents += "import app.domain.exceptions.DomainValidationException;\n";
            fileContents += "\n";
            fileContents += "@ControllerAdvice\n";
            fileContents += "public class WebErrorHandler {\n";
            fileContents += "\n";
            fileContents += "\t@ExceptionHandler\n";
            fileContents += "\tpublic ResponseEntity<LinkedHashMap<String, String>> handleDomainValidationException(DomainValidationException exception) {\n";
            fileContents += "\n";
            fileContents += "\t\treturn new ResponseEntity<LinkedHashMap<String, String>>(exception.getErrors(), HttpStatus.BAD_REQUEST);\n";
            fileContents += "\t}\n";
            fileContents += "\n";
            fileContents += "\t@ExceptionHandler\n";
            fileContents += "\tpublic ResponseEntity<LinkedHashMap<String, String>> handleWebValidationException(WebValidationException exception) {\n";
            fileContents += "\n";
            fileContents += "\t\treturn new ResponseEntity<LinkedHashMap<String, String>>(exception.getErrors(), HttpStatus.BAD_REQUEST);\n";
            fileContents += "\t}\n";
            fileContents += "\n";
            fileContents += "}\n";

    writeTo(applicationConfigurer.webErrorHandlerFilePath, false, fileContents);
}

/*
- Path of "WebValidationException.java"
  - `project-name` > src > main > java > app > web > controllers > error_handler > WebValidationException.java
*/
void generateWebValidationExceptionFile() {

    string fileContents ("package app.web.controllers.error_handler;\n");
            fileContents += "\n";
            fileContents += "import java.util.LinkedHashMap;\n";
            fileContents += "\n";
            fileContents += "public class WebValidationException extends RuntimeException {\n";
            fileContents += "\n";
            fileContents += "\tprivate LinkedHashMap<String, String> errors;\n";
            fileContents += "\n";
            fileContents += "\tpublic LinkedHashMap<String, String> getErrors() {\n";
            fileContents += "\t\treturn errors;\n";
            fileContents += "\t}\n";
            fileContents += "\n";
            fileContents += "\tpublic void setErrors(LinkedHashMap<String, String> errors) {\n";
            fileContents += "\t\tthis.errors = errors;\n";
            fileContents += "\t}\n";
            fileContents += "\n";
            fileContents += "}\n";

    writeTo(applicationConfigurer.webValidationExceptionFilePath, false, fileContents);
}

/*
  - `project-name` > src > main > java > app > web > controllers > error_handler
*/
void generateWebErrorHandler() {

    mkdirInProjectLayout(applicationConfigurer.errHandlerDirectoryPath);
    generateWebErrorHandlerFile();
    generateWebValidationExceptionFile();
}

/*
- Path of "WebValidator.java"
  - `project-name` > src > main > java > app > web > controllers > web_validation_system > WebValidator.java
*/
void generateWebValidatorFile() {

    string fileContents ("package app.web.controllers.web_validation_system;\n");
            fileContents += "\n";
            fileContents += "import java.lang.reflect.InvocationTargetException;\n";
            fileContents += "import java.lang.reflect.Method;\n";
            fileContents += "import java.util.LinkedHashMap;\n";
            fileContents += "\n";
            fileContents += "import javax.annotation.PostConstruct;\n";
            fileContents += "\n";
            fileContents += "import org.springframework.beans.factory.annotation.Autowired;\n";
            fileContents += "\n";
            fileContents += "import app.infrastructure.configurations.web_validation_system.WebValidatorsSettings;\n";
            fileContents += "import app.persistence.entities.web_validation_system.NumericValidationRule;\n";
            fileContents += "import app.persistence.entities.web_validation_system.NumericValidationRule.ComparisonOperator;\n";
            fileContents += "import app.persistence.entities.web_validation_system.TextualValidationRule;\n";
            fileContents += "import app.persistence.entities.web_validation_system.ValidationRule;\n";
            fileContents += "import app.web.controllers.error_handler.WebValidationException;\n";
            fileContents += "\n";
            fileContents += "public abstract class WebValidator {\n";
            fileContents += "\n";
            fileContents += "\t@Autowired\n";
            fileContents += "\tprivate WebValidatorsSettings webValidatorsSettings;\n";
            fileContents += "\n";
            fileContents += "\tprivate LinkedHashMap<String, ValidationRule> validationRules;\n";
            fileContents += "\n";
            fileContents += "\t@PostConstruct\n";
            fileContents += "\tpublic void initValidationRules() {\n";
            fileContents += "\n";
            fileContents += "\t\tLinkedHashMap<String, LinkedHashMap<String, ValidationRule>> validationRulesOfValidators = \n";
            fileContents += "\t\t\t\twebValidatorsSettings.getValidationRulesOfValidators();\n";
            fileContents += "\n";
            fileContents += "\t\tvalidationRules = validationRulesOfValidators.get(this.getClass().getSimpleName());\n";
            fileContents += "\t}\n";
            fileContents += "\n";
            fileContents += "\tprotected <M> LinkedHashMap<String, String> initializeModelValidation(M model) {\n";
            fileContents += "\n";
            fileContents += "\t\tLinkedHashMap<String, String> errors = new LinkedHashMap<String, String>(0);\n";
            fileContents += "\n";
            fileContents += "\t\ttry {\n";
            fileContents += "\n";
            fileContents += "\t\t\tMethod[] functionsOfTheModel = model.getClass().getMethods();\n";
            fileContents += "\t\t\tfor (int cursor = 0; cursor < functionsOfTheModel.length; cursor++) {\n";
            fileContents += "\n";
            fileContents += "\t\t\t\tMethod function = functionsOfTheModel[cursor];\n";
            fileContents += "\t\t\t\tString functionName = function.getName();\n";
            fileContents += "\t\t\t\tif (functionName.startsWith(\"get\") && function.getDeclaringClass() != Object.class) {\n";
            fileContents += "\n";
            fileContents += "\t\t\t\t\tString fieldName = functionName.substring(3);\n";
            fileContents += "\t\t\t\t\tfieldName = Character.toLowerCase(fieldName.charAt(0)) + fieldName.substring(1);\n";
            fileContents += "\t\t\t\t\tObject retrievedValue = functionsOfTheModel[cursor].invoke(model);\n";
            fileContents += "\n";
            fileContents += "\t\t\t\t\tValidationRule validationRule = validationRules.get(fieldName);\n";
            fileContents += "\n";
            fileContents += "\t\t\t\t\tif (validationRule instanceof TextualValidationRule) {\n";
            fileContents += "\n";
            fileContents += "\t\t\t\t\t\tTextualValidationRule textualValidationRule = (TextualValidationRule) validationRule;\n";
            fileContents += "\t\t\t\t\t\tString errMsg = getErrMsgIfAny((String) retrievedValue, textualValidationRule.getRequiredMessage(),\n";
            fileContents += "\t\t\t\t\t\t\t\t\t\t\t\t\t\ttextualValidationRule.getValidationRegexPattern(), textualValidationRule.getValidationMessage());\n";
            fileContents += "\t\t\t\t\t\tif (errMsg != null) {\n";
            fileContents += "\t\t\t\t\t\t\terrors.put(fieldName, errMsg);\n";
            fileContents += "\t\t\t\t\t\t}\n";
            fileContents += "\n";
            fileContents += "\t\t\t\t\t} else if (validationRule instanceof NumericValidationRule) {\n";
            fileContents += "\n";
            fileContents += "\t\t\t\t\t\tNumericValidationRule numericValidationRule = (NumericValidationRule) validationRule;\n";
            fileContents += "\n";
            fileContents += "\t\t\t\t\t\tboolean validationResult = isNumericValueValid((float) retrievedValue, numericValidationRule.getValidationComparisonOperator(),\n";
            fileContents += "\t\t\t\t\t\t\t\t\t\t\t\t\t\t\t\t\t\tnumericValidationRule.getValidationThresholdValue());\n";
            fileContents += "\t\t\t\t\t\tif (validationResult) {\n";
            fileContents += "\t\t\t\t\t\t\terrors.put(fieldName, numericValidationRule.getValidationMessage());\n";
            fileContents += "\t\t\t\t\t\t}\n";
            fileContents += "\n";
            fileContents += "\t\t\t\t\t}\n";
            fileContents += "\t\t\t\t}\n";
            fileContents += "\t\t\t}\n";
            fileContents += "\n";
            fileContents += "\t\t} catch (IllegalAccessException | IllegalArgumentException | InvocationTargetException | SecurityException e) {}\n";
            fileContents += "\n";
            fileContents += "\t\treturn errors;\n";
            fileContents += "\t}\n";
            fileContents += "\n";
            fileContents += "\tprotected void finalizeValidation(LinkedHashMap<String, String> errors) {\n";
            fileContents += "\n";
            fileContents += "\t\tif (!errors.isEmpty()) {\n";
            fileContents += "\t\t\tWebValidationException webValidationException = new WebValidationException();\n";
            fileContents += "\t\t\twebValidationException.setErrors(errors);\n";
            fileContents += "\t\t\tthrow webValidationException;\n";
            fileContents += "\t\t}\n";
            fileContents += "\t}\n";
            fileContents += "\n";
            fileContents += "\tprivate boolean doesItHasAnEmptyValue(String textualValue) {\n";
            fileContents += "\n";
            fileContents += "\t\treturn textualValue == null || textualValue.isEmpty();\n";
            fileContents += "\t}\n";
            fileContents += "\n";
            fileContents += "\tprivate String getErrMsgIfAny(String textualValue, String requiredMessage, String validationRegex, String validationMessage) {\n";
            fileContents += "\n";
            fileContents += "\t\tString errorMessage = null;\n";
            fileContents += "\t\tif (doesItHasAnEmptyValue(textualValue)) {\n";
            fileContents += "\t\t\terrorMessage = requiredMessage;\n";
            fileContents += "\t\t} else {\n";
            fileContents += "\t\t\ttextualValue = textualValue.trim();\n";
            fileContents += "\t\t\tif (!textualValue.matches(validationRegex)) {\n";
            fileContents += "\t\t\t\terrorMessage = validationMessage;\n";
            fileContents += "\t\t\t}\n";
            fileContents += "\t\t}\n";
            fileContents += "\n";
            fileContents += "\t\treturn errorMessage;\n";
            fileContents += "\t}\n";
            fileContents += "\n";
            fileContents += "\tprivate boolean isNumericValueValid(float fieldValue, String validationComparisonOperator, float validationThresholdValue) {\n";
            fileContents += "\n";
            fileContents += "\t\tboolean validationResult = false;\n";
            fileContents += "\n";
            fileContents += "\t\tif (ComparisonOperator.EQ.getOperator().equals(validationComparisonOperator)) {\n";
            fileContents += "\n";
            fileContents += "\t\t\tvalidationResult = fieldValue == validationThresholdValue;\n";
            fileContents += "\n";
            fileContents += "\t\t} else if (ComparisonOperator.NE.getOperator().equals(validationComparisonOperator)) {\n";
            fileContents += "\n";
            fileContents += "\t\t\tvalidationResult = fieldValue != validationThresholdValue;\n";
            fileContents += "\n";
            fileContents += "\t\t} else if (ComparisonOperator.GE.getOperator().equals(validationComparisonOperator)) {\n";
            fileContents += "\n";
            fileContents += "\t\t\tvalidationResult = fieldValue >= validationThresholdValue;\n";
            fileContents += "\n";
            fileContents += "\t\t} else if (ComparisonOperator.LE.getOperator().equals(validationComparisonOperator)) {\n";
            fileContents += "\n";
            fileContents += "\t\t\tvalidationResult = fieldValue <= validationThresholdValue;\n";
            fileContents += "\n";
            fileContents += "\t\t} else if (ComparisonOperator.GT.getOperator().equals(validationComparisonOperator)) {\n";
            fileContents += "\n";
            fileContents += "\t\t\tvalidationResult = fieldValue > validationThresholdValue;\n";
            fileContents += "\n";
            fileContents += "\t\t} else if (ComparisonOperator.LT.getOperator().equals(validationComparisonOperator)) {\n";
            fileContents += "\n";
            fileContents += "\t\t\tvalidationResult = fieldValue < validationThresholdValue;\n";
            fileContents += "\n";
            fileContents += "\t\t}\n";
            fileContents += "\n";
            fileContents += "\t\treturn validationResult;\n";
            fileContents += "\t}\n";
            fileContents += "\n";
            fileContents += "}\n";

    writeTo(applicationConfigurer.webValidatorFilePath, false, fileContents);
}

/*
- Path of "SampleValidator"
  - `project-name` > src > main > java > app > web > controllers > web_validation_system > SampleValidator
*/
void generateSampleValidatorFile() {

    string fileContents ("// ABSTRACT EXAMPLE\n");
            fileContents += "/*\n";
            fileContents += "package app.web.controllers.web_validation_system;\n";
            fileContents += "\n";
            fileContents += "import java.util.LinkedHashMap;\n";
            fileContents += "\n";
            fileContents += "import org.springframework.stereotype.Component;\n";
            fileContents += "\n";
            fileContents += "import app.web.controllers.models.WEB_MODEL_NAME-[1:n];\n";
            fileContents += "\n";
            fileContents += "// Rename SampleValidator as `<DbEntityName>Validator` later\n";
            fileContents += "@Component\n";
            fileContents += "public class SampleValidator extends WebValidator {\n";
            fileContents += "\n";
            fileContents += "\t// follow this pattern on each web model validation\n";
            fileContents += "\n";
            fileContents += "\tpublic void validate(WEB_MODEL_NAME-1 model) {\n";
            fileContents += "\n";
            fileContents += "\t\tLinkedHashMap<String, String> errors = initializeModelValidation(model);\n";
            fileContents += "\n";
            fileContents += "\t\tfinalizeValidation(errors);\n";
            fileContents += "\t}\n";
            fileContents += "\n";
            fileContents += "\t..\n";
            fileContents += "\n";
            fileContents += "\tpublic void validate(WEB_MODEL_NAME-2 model) {\n";
            fileContents += "\n";
            fileContents += "\t\tLinkedHashMap<String, String> errors = initializeModelValidation(model);\n";
            fileContents += "\n";
            fileContents += "\t\tfinalizeValidation(errors);\n";
            fileContents += "\t}\n";
            fileContents += "\n";
            fileContents += "}\n";
            fileContents += "*/\n";

    writeTo(applicationConfigurer.sampleValidatorFilePath, false, fileContents);
}

/*
  - `project-name` > src > main > java > app > web > controllers > web_validation_system
*/
void generateWebValidators() {

    mkdirInProjectLayout(applicationConfigurer.webValidationSystemDirectoryPath);
    generateWebValidatorFile();
    generateSampleValidatorFile();
}

/*
- Path of "WebTransformer.java"
  - `project-name` > src > main > java > app > web > controllers > transformers > WebTransformer.java
*/
void generateWebTransformerFile() {

    string fileContents ("package app.web.controllers.transformers;\n");
            fileContents += "\n";
            fileContents += "import java.lang.reflect.Field;\n";
            fileContents += "import java.lang.reflect.InvocationTargetException;\n";
            fileContents += "import java.lang.reflect.ParameterizedType;\n";
            fileContents += "import java.text.ParseException;\n";
            fileContents += "import java.text.SimpleDateFormat;\n";
            fileContents += "import java.util.ArrayList;\n";
            fileContents += "import java.util.Date;\n";
            fileContents += "\n";
            fileContents += "import org.springframework.beans.factory.annotation.Autowired;\n";
            fileContents += "\n";
            fileContents += "public abstract class WebTransformer<E, M> {\n";
            fileContents += "\n";
            fileContents += "\t@Autowired\n";
            fileContents += "\tprotected SimpleDateFormat simpleDateFormat;\n";
            fileContents += "\n";
            fileContents += "\t// assume both objects has no depth more than one simple field at most\n";
            fileContents += "\tpublic M toModel(E entity) {\n";
            fileContents += "\n";
            fileContents += "\t\tM model = null;\n";
            fileContents += "\t\ttry {\n";
            fileContents += "\n";
            fileContents += "\t\t\tmodel = getClassOfUsedModel().getDeclaredConstructor().newInstance();\n";
            fileContents += "\n";
            fileContents += "\t\t\tField[] fieldsOfEntityUnderTransformation = entity.getClass().getDeclaredFields();\n";
            fileContents += "\t\t\tfor (int cursor = 0; cursor < fieldsOfEntityUnderTransformation.length; cursor++) {\n";
            fileContents += "\n";
            fileContents += "\t\t\t\tField sourceField = fieldsOfEntityUnderTransformation[cursor];\n";
            fileContents += "\t\t\t\tsourceField.setAccessible(true);\n";
            fileContents += "\t\t\t\tObject sourceValue = sourceField.get(entity);\n";
            fileContents += "\n";
            fileContents += "\t\t\t\tField destinationField = getClassOfUsedModel().getDeclaredField(sourceField.getName());\n";
            fileContents += "\t\t\t\tdestinationField.setAccessible(true);\n";
            fileContents += "\t\t\t\tdestinationField.set(model, sourceValue);\n";
            fileContents += "\t\t\t}\n";
            fileContents += "\n";
            fileContents += "\t\t} catch (InstantiationException | IllegalAccessException | IllegalArgumentException | InvocationTargetException\n";
            fileContents += "\t\t\t\t\t| NoSuchMethodException | SecurityException | NoSuchFieldException e) {\n";
            fileContents += "\t\t\te.printStackTrace();\n";
            fileContents += "\t\t}\n";
            fileContents += "\n";
            fileContents += "\t\treturn model;\n";
            fileContents += "\t}\n";
            fileContents += "\n";
            fileContents += "\t// assume both objects has no depth more than one simple field at most\n";
            fileContents += "\tpublic ArrayList<M> toModels(ArrayList<E> entities) {\n";
            fileContents += "\n";
            fileContents += "\t\tArrayList<M> models = new ArrayList<M>();\n";
            fileContents += "\n";
            fileContents += "\t\tfor (int cursor = 0; cursor < entities.size(); cursor++) {\n";
            fileContents += "\n";
            fileContents += "\t\t\tM currentModel = toModel(entities.get(cursor));\n";
            fileContents += "\n";
            fileContents += "\t\t\tmodels.add(currentModel);\n";
            fileContents += "\t\t}\n";
            fileContents += "\n";
            fileContents += "\t\treturn models;\n";
            fileContents += "\t}\n";
            fileContents += "\n";
            fileContents += "\tpublic Date toDate(String textualValueOfDate) {\n";
            fileContents += "\n";
            fileContents += "\t\tDate date = null;\n";
            fileContents += "\t\ttry {\n";
            fileContents += "\n";
            fileContents += "\t\t\tdate = simpleDateFormat.parse(textualValueOfDate);\n";
            fileContents += "\n";
            fileContents += "\t\t} catch (ParseException e) {}\n";
            fileContents += "\n";
            fileContents += "\t\treturn date;\n";
            fileContents += "\t}\n";
            fileContents += "\n";
            fileContents += "\tprivate Class<M> getClassOfUsedModel() {\n";
            fileContents += "\n";
            fileContents += "\t\treturn (Class<M>) ((ParameterizedType) getClass().getGenericSuperclass()).getActualTypeArguments()[1];\n";
            fileContents += "\t}\n";
            fileContents += "\n";
            fileContents += "}\n";

    writeTo(applicationConfigurer.webTransformerFilePath, false, fileContents);
}

/*
- Path of "SampleTransformer"
  - `project-name` > src > main > java > app > web > controllers > transformers > SampleTransformer
*/
void generateSampleTransformerFile() {

    string fileContents ("// ABSTRACT EXAMPLE\n");
            fileContents += "/*\n";
            fileContents += "package app.web.controllers.transformers;\n";
            fileContents += "\n";
            fileContents += "import org.springframework.stereotype.Component;\n";
            fileContents += "\n";
            fileContents += "import app.persistence.entities.DB_ENTITY_NAME;\n";
            fileContents += "import app.web.controllers.models.WEB_MODEL_NAME;\n";
            fileContents += "\n";
            fileContents += "// Rename SampleTransformer as `<DbEntityName>Transformer` later\n";
            fileContents += "@Component\n";
            fileContents += "public class SampleTransformer extends WebTransformer<DB_ENTITY_NAME, WEB_MODEL_NAME> {\n";
            fileContents += "\n";
            fileContents += "}\n";
            fileContents += "*/\n";

    writeTo(applicationConfigurer.sampleTransformerFilePath, false, fileContents);
}

/*
  - `project-name` > src > main > java > app > web > controllers > transformers
*/
void generateWebModelTransformer() {

    mkdirInProjectLayout(applicationConfigurer.transformersDirectoryPath);
    generateWebTransformerFile();
    generateSampleTransformerFile();
}

/* *********************************************************************************************** */

/*
  # WEB_INTERFACE, WEB_INTERFACE_WITH_MESSAGING:
  ==============================================
  - `project-name` > src > main > java > app > web >
       controllers >
         SampleController
         models
         web_validation_system >
           WebValidator.java
           SampleValidator
         transformers >
           WebTransformer.java
           SampleTransformer
         error_handler >
           WebErrorHandler.java
           WebValidationException.java

  # USERS_ADMINISTRATION -> TODO
*/
void generateWebLayer() {

    cout << "    > web layer" << endl;

    switch (component.type) {

        case WEB_INTERFACE:
        case WEB_INTERFACE_WITH_MESSAGING:
            mkdirInProjectLayout(applicationConfigurer.webLayerDirectoryPath);
            mkdirInProjectLayout(applicationConfigurer.controllersDirectoryPath);
            generateSampleControllerFile();
            mkdirInProjectLayout(applicationConfigurer.modelsDirectoryPath);
            generateWebValidators();
            generateWebModelTransformer();
            generateWebErrorHandler();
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
