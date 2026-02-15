#define MUNIT_ENABLE_ASSERT_ALIASES
#include "../munit/munit.h"
#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>
#include "y.tab.h"
#include "lex.yy.h"
#include "lex.h"

#define NUM_TOKENS 120

char testString[128];
extern struct Token yytoken;
extern FILE* yyin;
extern char* yyfilename;

struct Token expectedTokens[NUM_TOKENS] = {
    {303, "class", 1, "tests/lexing_tests.kt", 0, 0, NULL},
    {375, "Dragon", 1, "tests/lexing_tests.kt", 0, 0, NULL},         
    {352, "{", 1, "tests/lexing_tests.kt", 0, 0, NULL},         
    {307, "enum", 2, "tests/lexing_tests.kt", 0, 0, NULL},         
    {303, "class", 2, "tests/lexing_tests.kt", 0, 0, NULL},         
    {375, "WingType", 2, "tests/lexing_tests.kt", 0, 0, NULL},         
    {352, "{", 2, "tests/lexing_tests.kt", 0, 0, NULL},         
    {375, "WING1", 3, "tests/lexing_tests.kt", 0, 0, NULL},         
    {347, ",", 3, "tests/lexing_tests.kt", 0, 0, NULL},         
    {375, "WING2", 3, "tests/lexing_tests.kt", 0, 0, NULL},         
    {347, ",", 3, "tests/lexing_tests.kt", 0, 0, NULL},         
    {375, "WING3", 3, "tests/lexing_tests.kt", 0, 0, NULL},         
    {353, "}", 4, "tests/lexing_tests.kt", 0, 0, NULL},         
    {309, "fun", 6, "tests/lexing_tests.kt", 0, 0, NULL},         
    {375, "breatheFire", 6, "tests/lexing_tests.kt", 0, 0, NULL},         
    {348, "(", 6, "tests/lexing_tests.kt", 0, 0, NULL},         
    {349, ")", 6, "tests/lexing_tests.kt", 0, 0, NULL},         
    {352, "{", 6, "tests/lexing_tests.kt", 0, 0, NULL},         
    {321, "var", 7, "tests/lexing_tests.kt", 0, 0, NULL},         
    {375, "x", 7, "tests/lexing_tests.kt", 0, 0, NULL},         
    {334, ":", 7, "tests/lexing_tests.kt", 0, 0, NULL},         
    {375, "Int", 7, "tests/lexing_tests.kt", 0, 0, NULL},         
    {336, "=", 7, "tests/lexing_tests.kt", 0, 0, NULL},         
    {369, "100", 7, "tests/lexing_tests.kt", 100, 0, NULL},
    {335, ";", 7, "tests/lexing_tests.kt", 0, 0, NULL},         
    {305, "do", 8, "tests/lexing_tests.kt", 0, 0, NULL},         
    {352, "{", 8, "tests/lexing_tests.kt", 0, 0, NULL},         
    {310, "if", 9, "tests/lexing_tests.kt", 0, 0, NULL},         
    {348, "(", 9, "tests/lexing_tests.kt", 0, 0, NULL},         
    {369, "2", 9, "tests/lexing_tests.kt", 2, 0, NULL},
    {329, "*", 9, "tests/lexing_tests.kt", 0, 0, NULL},         
    {369, "4", 9, "tests/lexing_tests.kt", 4, 0, NULL},       
    {325, "-", 9, "tests/lexing_tests.kt", 0, 0, NULL},         
    {369, "1", 9, "tests/lexing_tests.kt", 1, 0, NULL},            
    {342, "<", 9, "tests/lexing_tests.kt", 0, 0, NULL},         
    {369, "99", 9, "tests/lexing_tests.kt", 99, 0, NULL},
    {328, "/", 9, "tests/lexing_tests.kt", 0, 0, NULL},         
    {369, "3", 9, "tests/lexing_tests.kt", 3, 0, NULL},
    {331, "&&", 9, "tests/lexing_tests.kt", 0, 0, NULL},         
    {333, "!", 9, "tests/lexing_tests.kt", 0, 0, NULL},         
    {348, "(", 9, "tests/lexing_tests.kt", 0, 0, NULL},         
    {369, "243", 9, "tests/lexing_tests.kt", 243, 0, NULL},   
    {324, "+", 9, "tests/lexing_tests.kt", 0, 0, NULL},         
    {369, "2", 9, "tests/lexing_tests.kt", 2, 0, NULL},       
    {343, ">", 9, "tests/lexing_tests.kt", 0, 0, NULL},         
    {325, "-", 9, "tests/lexing_tests.kt", 0, 0, NULL},         
    {369, "1", 9, "tests/lexing_tests.kt", 1, 0, NULL},        
    {349, ")", 9, "tests/lexing_tests.kt", 0, 0, NULL},         
    {349, ")", 9, "tests/lexing_tests.kt", 0, 0, NULL},         
    {352, "{", 9, "tests/lexing_tests.kt", 0, 0, NULL},         
    {375, "x", 10, "tests/lexing_tests.kt", 0, 0, NULL},         
    {338, "-=", 10, "tests/lexing_tests.kt", 0, 0, NULL},         
    {369, "5", 10, "tests/lexing_tests.kt", 5, 0, NULL},       
    {375, "x", 11, "tests/lexing_tests.kt", 0, 0, NULL},         
    {339, "*=", 11, "tests/lexing_tests.kt", 0, 0, NULL},         
    {369, "2", 11, "tests/lexing_tests.kt", 2, 0, NULL},    
    {375, "x", 12, "tests/lexing_tests.kt", 0, 0, NULL},         
    {340, "/=", 12, "tests/lexing_tests.kt", 0, 0, NULL},         
    {369, "5", 12, "tests/lexing_tests.kt", 5, 0, NULL},  
    {375, "x", 13, "tests/lexing_tests.kt", 0, 0, NULL},         
    {341, "%=", 13, "tests/lexing_tests.kt", 0, 0, NULL},         
    {369, "3", 13, "tests/lexing_tests.kt", 3, 0, NULL},
    {302, "break", 14, "tests/lexing_tests.kt", 0, 0, NULL},         
    {353, "}", 15, "tests/lexing_tests.kt", 0, 0, NULL},         
    {306, "else", 16, "tests/lexing_tests.kt", 0, 0, NULL},         
    {352, "{", 16, "tests/lexing_tests.kt", 0, 0, NULL},         
    {375, "x", 17, "tests/lexing_tests.kt", 0, 0, NULL},         
    {337, "+=", 17, "tests/lexing_tests.kt", 0, 0, NULL},         
    {369, "2", 17, "tests/lexing_tests.kt", 2, 0, NULL}, 
    {320, "val", 18, "tests/lexing_tests.kt", 0, 0, NULL},         
    {375, "y", 18, "tests/lexing_tests.kt", 0, 0, NULL},         
    {336, "=", 18, "tests/lexing_tests.kt", 0, 0, NULL},         
    {378, "\"\"\"", 18, "tests/lexing_tests.kt", 0, 0, NULL},         
    {382, "\n\n                big string\n\n                ", 22, "tests/lexing_tests.kt", 0, 0, "\n\n                big string\n\n                "},
    {379, "\"\"\"", 22, "tests/lexing_tests.kt", 0, 0, NULL},         
    {320, "val", 23, "tests/lexing_tests.kt", 0, 0, NULL},         
    {375, "z", 23, "tests/lexing_tests.kt", 0, 0, NULL},         
    {336, "=", 23, "tests/lexing_tests.kt", 0, 0, NULL},         
    {376, "\"", 23, "tests/lexing_tests.kt", 0, 0, NULL},         
    {380, " regular string!", 23, "tests/lexing_tests.kt", 0, 0, " regular string!"},
    {377, "\"", 23, "tests/lexing_tests.kt", 0, 0, NULL},         
    {320, "val", 24, "tests/lexing_tests.kt", 0, 0, NULL},         
    {375, "aa", 24, "tests/lexing_tests.kt", 0, 0, NULL},         
    {336, "=", 24, "tests/lexing_tests.kt", 0, 0, NULL},         
    {376, "\"", 24, "tests/lexing_tests.kt", 0, 0, NULL},         
    {381, "\\$", 24, "tests/lexing_tests.kt", 36, 0, NULL},
    {380, "reg string w/", 24, "tests/lexing_tests.kt", 0, 0, "reg string w/"},
    {381, "\\t", 24, "tests/lexing_tests.kt", 9, 0, NULL},
    {380, "escape", 24, "tests/lexing_tests.kt", 0, 0, "escape"},
    {381, "\\n", 24, "tests/lexing_tests.kt", 10, 0, NULL},
    {377, "\"", 24, "tests/lexing_tests.kt", 0, 0, NULL},         
    {353, "}", 25, "tests/lexing_tests.kt", 0, 0, NULL},         
    {353, "}", 26, "tests/lexing_tests.kt", 0, 0, NULL},         
    {323, "while", 26, "tests/lexing_tests.kt", 0, 0, NULL},         
    {348, "(", 26, "tests/lexing_tests.kt", 0, 0, NULL},         
    {373, "true", 26, "tests/lexing_tests.kt", 0, 0, NULL},         
    {332, "||", 26, "tests/lexing_tests.kt", 0, 0, NULL},         
    {369, "6", 26, "tests/lexing_tests.kt", 6, 0, NULL},                            
    {330, "%", 26, "tests/lexing_tests.kt", 0, 0, NULL},         
    {369, "2", 26, "tests/lexing_tests.kt", 2, 0, NULL},   
    {356, "==", 26, "tests/lexing_tests.kt", 0, 0, NULL},         
    {369, "1", 26, "tests/lexing_tests.kt", 1, 0, NULL},                            
    {349, ")", 26, "tests/lexing_tests.kt", 0, 0, NULL},         
    {308, "for", 28, "tests/lexing_tests.kt", 0, 0, NULL},         
    {348, "(", 28, "tests/lexing_tests.kt", 0, 0, NULL},         
    {375, "i", 28, "tests/lexing_tests.kt", 0, 0, NULL},         
    {311, "in", 28, "tests/lexing_tests.kt", 0, 0, NULL},         
    {369, "0", 28, "tests/lexing_tests.kt", 0, 0, NULL},                            
    {358, "..", 28, "tests/lexing_tests.kt", 0, 0, NULL},         
    {369, "2", 28, "tests/lexing_tests.kt", 2, 0, NULL},                            
    {349, ")", 28, "tests/lexing_tests.kt", 0, 0, NULL},         
    {352, "{", 28, "tests/lexing_tests.kt", 0, 0, NULL},         
    {375, "i", 29, "tests/lexing_tests.kt", 0, 0, NULL},         
    {326, "++", 29, "tests/lexing_tests.kt", 0, 0, NULL},         
    {327, "--", 30, "tests/lexing_tests.kt", 0, 0, NULL},         
    {375, "i", 30, "tests/lexing_tests.kt", 0, 0, NULL},         
    {304, "continue", 31, "tests/lexing_tests.kt", 0, 0, NULL},         
    {353, "}", 32, "tests/lexing_tests.kt", 0, 0, NULL},         
    {353, "}", 33, "tests/lexing_tests.kt", 0, 0, NULL},         
    {353, "}", 34, "tests/lexing_tests.kt", 0, 0, NULL}
};

struct Token actualTokens[NUM_TOKENS];
char* indexParam[NUM_TOKENS+1];

bool tokenlist_to_array() {
    struct TokenList* node = tokenList;
    for (unsigned i = 0; i < NUM_TOKENS; i++) {
        if (!node) return false;
        actualTokens[i] = node->t;
        node = node->next;
    }
    return true;
}

MunitParameterEnum params[] = {
    { "token", indexParam },
    { NULL, NULL }
};

MunitResult token_matches(const MunitParameter params[], void* user_data_or_fixture) {
    int index = atoi(munit_parameters_get(params, "token"));
    assert_int(index, >=, 0);
    assert_int(index, <, NUM_TOKENS);
    struct Token expected = expectedTokens[index];
    assert_int(expected.category, >, 300);
    struct Token actual = actualTokens[index];
    assert_int(actual.category, >, 300);
    assert_int(expected.category, ==, actual.category);
    assert_string_equal(expected.text, actual.text);
    assert_int(expected.lineno, ==, actual.lineno);
    assert_string_equal(expected.filename, actual.filename);
    switch(expected.category) {
        case IntegerLiteral:
        case HexLiteral:
        case BinLiteral:
        case CharacterLiteral:
        case LineStrEscapedChar:
            assert_int(expected.ival, ==, actual.ival);
            break;
        case LineStrText:
        case MultiLineStrText:
            assert_string_equal(expected.sval, actual.sval);
            break;
        case RealLiteral:
            assert_double_equal(expected.dval, actual.dval, 4);
            break;
        default:
            
    }
    return MUNIT_OK;
}

void* token_matches_setup(const MunitParameter params[], void* user_data) {
    int index = atoi(munit_parameters_get(params, "token"));
    printf("%-3d %-20s ", expectedTokens[index].category, expectedTokens[index].text);
    return NULL;
}

// error test helper function
void check_error(char* test, int code) {
    strcpy(testString, test);
    yyin = fmemopen(testString, strlen(testString), "r");
    assert_not_null(yyin);
    assert_false(build_token_list());
    assert_int(yytoken.category, ==, code);
}

// --- ERROR TESTS ---
MunitResult int_number_error(const MunitParameter params[], void* user_data_or_fixture) {
    check_error("val x = 300gargoyle\n", BAD_NUMBER_ERROR);
    return MUNIT_OK;
}

MunitResult hex_number_error(const MunitParameter params[], void* user_data_or_fixture) {
    check_error("val z = 0x33man\n", BAD_NUMBER_ERROR);
    return MUNIT_OK;
}

MunitResult char_too_long_error(const MunitParameter params[], void* user_data_or_fixture) {
    check_error("val x = 'toolong'\n", LONG_CHAR_ERROR);
    return MUNIT_OK;
}

MunitResult empty_char_error(const MunitParameter params[], void* user_data_or_fixture) {
    check_error("val x = ''\n", EMPTY_CHAR_ERROR);
    return MUNIT_OK;
}

MunitResult bad_char_error(const MunitParameter params[], void* user_data_or_fixture) {
    check_error("val x = '\\'\n", BAD_CHAR_ERROR);
    return MUNIT_OK;
}

MunitResult invalid_escape_char_error(const MunitParameter params[], void* user_data_or_fixture) {
    check_error("val esc = '\\g'\n", BAD_ESCAPE_ERROR);
    return MUNIT_OK;
}

MunitResult invalid_escape_str_error(const MunitParameter params[], void* user_data_or_fixture) {
    check_error("val esc = \"string with \\j\"\n", BAD_ESCAPE_ERROR);
    return MUNIT_OK;
}

MunitResult str_no_end_nl_error(const MunitParameter params[], void* user_data_or_fixture) {
    check_error("val str = \"non-ending\n", UNFINISHED_STRING_ERROR);
    return MUNIT_OK;
}

MunitResult str_no_end_error(const MunitParameter params[], void* user_data_or_fixture) {
    check_error("val str = \"super non-ending", UNFINISHED_STRING_ERROR);
    return MUNIT_OK;
}

// setup called before each error test
void* error_setup(const MunitParameter params[], void* user_data) {
    initialize_yytoken();
    yyfilename = "error_tests";
    tokenList = NULL;
    return NULL;
}

// teardown called after each error test
void error_teardown(void* fixture) {
    teardown();
}

MunitTest keywordTestList[] = {
    {"/tokenMatches", token_matches, token_matches_setup, NULL, MUNIT_TEST_OPTION_NONE, params}
};

MunitTest errorTestList[] = {
    {"/intNumberError", int_number_error, error_setup, error_teardown, MUNIT_TEST_OPTION_NONE, NULL},
    {"/hexNumberError", hex_number_error, error_setup, error_teardown, MUNIT_TEST_OPTION_NONE, NULL},
    {"/charTooLongError", char_too_long_error, error_setup, error_teardown, MUNIT_TEST_OPTION_NONE, NULL},
    {"/emptyCharError", empty_char_error, error_setup, error_teardown, MUNIT_TEST_OPTION_NONE, NULL},
    {"/badCharError", bad_char_error, error_setup, error_teardown, MUNIT_TEST_OPTION_NONE, NULL},
    {"/invalidEscapeCharError", invalid_escape_char_error, error_setup, error_teardown, MUNIT_TEST_OPTION_NONE, NULL},
    {"/invalidEscapeStrError", invalid_escape_str_error, error_setup, error_teardown, MUNIT_TEST_OPTION_NONE, NULL},
    {"/newlineBeforeStringEndError", str_no_end_nl_error, error_setup, error_teardown, MUNIT_TEST_OPTION_NONE, NULL},
    {"/eofBeforeStringEndError", str_no_end_error, error_setup, error_teardown, MUNIT_TEST_OPTION_NONE, NULL},
};

// static const MunitSuite keywordTests = {"/keywordTests", keywordTestList, NULL, 1, MUNIT_SUITE_OPTION_NONE};
static const MunitSuite errorTests = {"/errorTests", errorTestList, NULL, 1, MUNIT_SUITE_OPTION_NONE};

void make_index_param() {
    for (unsigned i = 0; i < NUM_TOKENS; i++) {
        char* str = (char*)malloc(sizeof(char)*4);
        sprintf(str, "%d", i);
        indexParam[i] = str;
    }
    indexParam[NUM_TOKENS] = NULL;
}

void free_index_param() {
    for (unsigned i = 0; i < NUM_TOKENS; i++) {
        free(indexParam[i]);
    }
}

int main(int argc, char** argv) {
    // assert_true(setup("tests/lexing_tests.kt"));
    // assert_true(build_token_list());
    // make_index_param();
    // assert_true(tokenlist_to_array());
    // int result = munit_suite_main(&keywordTests, NULL, argc, argv);
    // free_index_param();
    // teardown();

    int result2 = munit_suite_main(&errorTests, NULL, argc, argv);

    return result2;
}
