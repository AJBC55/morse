#include "../include/morse.h"

#include <stdio.h>
#include <string.h>

static int tests_run = 0;
static int tests_failed = 0;

static void expect_string(const char* name, const char* actual,
                          const char* expected) {
    tests_run++;
    if (strcmp(actual, expected) != 0) {
        tests_failed++;
        printf("FAIL: %s expected \"%s\" got \"%s\"\n", name, expected, actual);
    }
}

static void expect_char(const char* name, char actual, char expected) {
    tests_run++;
    if (actual != expected) {
        tests_failed++;
        printf("FAIL: %s expected '%c' got ", name, expected);
        if (actual == '\0') {
            printf("'\\0'\n");
        } else {
            printf("'%c'\n", actual);
        }
    }
}

static void expect_bool(const char* name, bool actual, bool expected) {
    tests_run++;
    if (actual != expected) {
        tests_failed++;
        printf("FAIL: %s expected %s got %s\n", name,
               expected ? "true" : "false", actual ? "true" : "false");
    }
}

int main(void) {
    expect_string("char_to_morse lowercase s", char_to_morse('s'), "...");
    expect_string("char_to_morse uppercase S", char_to_morse('S'), "...");
    expect_string("char_to_morse a", char_to_morse('a'), ".-");
    expect_string("char_to_morse m", char_to_morse('m'), "--");
    expect_string("char_to_morse z", char_to_morse('z'), "--..");
    expect_string("char_to_morse 0", char_to_morse('0'), "-----");
    expect_string("char_to_morse 5", char_to_morse('5'), ".....");
    expect_string("char_to_morse 9", char_to_morse('9'), "----.");
    expect_string("char_to_morse period", char_to_morse('.'), ".-.-.-");
    expect_string("char_to_morse question", char_to_morse('?'), "..--..");
    expect_string("char_to_morse at", char_to_morse('@'), ".--.-.");
    expect_string("char_to_morse ampersand", char_to_morse('&'), ".-...");
    expect_string("char_to_morse hyphen", char_to_morse('-'), "-....-");
    expect_string("char_to_morse unsupported", char_to_morse('#'), "");

    expect_char("morse_to_char s", morse_to_char("..."), 's');
    expect_char("morse_to_char a", morse_to_char(".-"), 'a');
    expect_char("morse_to_char z", morse_to_char("--.."), 'z');
    expect_char("morse_to_char 0", morse_to_char("-----"), '0');
    expect_char("morse_to_char 5", morse_to_char("....."), '5');
    expect_char("morse_to_char 9", morse_to_char("----."), '9');
    expect_char("morse_to_char period", morse_to_char(".-.-.-"), '.');
    expect_char("morse_to_char question", morse_to_char("..--.."), '?');
    expect_char("morse_to_char at", morse_to_char(".--.-."), '@');
    expect_char("morse_to_char unsupported", morse_to_char("..--"), '\0');

    expect_bool("valid_morse_char dot", valid_morse_char("."), true);
    expect_bool("valid_morse_char dash", valid_morse_char("-"), true);
    expect_bool("valid_morse_char sos", valid_morse_char("..."), true);
    expect_bool("valid_morse_char period", valid_morse_char(".-.-.-"), true);
    expect_bool("valid_morse_char null", valid_morse_char(NULL), false);
    expect_bool("valid_morse_char empty", valid_morse_char(""), false);
    expect_bool("valid_morse_char alpha", valid_morse_char("a"), false);
    expect_bool("valid_morse_char mixed", valid_morse_char(".x"), false);
    expect_bool("valid_morse_char underscore", valid_morse_char("_-"), false);
    expect_bool("valid_morse_char space", valid_morse_char(". -"), false);

    if (tests_failed != 0) {
        printf("%d/%d tests failed\n", tests_failed, tests_run);
        return 1;
    }

    printf("PASS: %d tests passed\n", tests_run);
    return 0;
}
