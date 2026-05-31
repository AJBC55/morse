#include "../include/morse.h"

typedef struct {
    char latin;
    const char* morse;
} MorseEntry;

static const MorseEntry MORSE_TABLE[] = {
    {'a', ".-"},     {'b', "-..."},   {'c', "-.-."},   {'d', "-.."},
    {'e', "."},      {'f', "..-."},   {'g', "--."},    {'h', "...."},
    {'i', ".."},     {'j', ".---"},   {'k', "-.-"},    {'l', ".-.."},
    {'m', "--"},     {'n', "-."},     {'o', "---"},    {'p', ".--."},
    {'q', "--.-"},   {'r', ".-."},    {'s', "..."},    {'t', "-"},
    {'u', "..-"},    {'v', "...-"},   {'w', ".--"},    {'x', "-..-"},
    {'y', "-.--"},   {'z', "--.."},   {'0', "-----"},  {'1', ".----"},
    {'2', "..---"},  {'3', "...--"},  {'4', "....-"},  {'5', "....."},
    {'6', "-...."},  {'7', "--..."},  {'8', "---.."},  {'9', "----."},
    {'.', ".-.-.-"}, {',', "--..--"}, {'?', "..--.."}, {'\'', ".----."},
    {'/', "-..-."},  {'(', "-.--."},  {')', "-.--.-"}, {':', "---..."},
    {'=', "-...-"},  {'+', ".-.-."},  {'-', "-....-"}, {'"', ".-..-."},
    {'@', ".--.-."}, {'&', ".-..."},
};

static const int MORSE_TABLE_COUNT =
    (int)(sizeof(MORSE_TABLE) / sizeof(MORSE_TABLE[0]));

// Function to evaluate a string and see if it contains only morse symbols
bool valid_morse_char(const char* morse_char) {
    if (!morse_char) return false;
    if (morse_char[0] == '\0') return false;
    uint32_t i = 0;
    while (morse_char[i] != '\0') {
        if ((morse_char[i] != '.') && (morse_char[i] != '-')) {
            return false;
        }
        i++;
    }
    return true;
}

// Function that turns a latin character into a morse character
char* char_to_morse(char lattin_char) {
    unsigned char normalized_char = (unsigned char)lattin_char;

    if (isalpha(normalized_char)) {
        normalized_char = (unsigned char)tolower(normalized_char);
    }

    for (int i = 0; i < MORSE_TABLE_COUNT; i++) {
        if (MORSE_TABLE[i].latin == (char)normalized_char) {
            return (char*)MORSE_TABLE[i].morse;
        }
    }

    return "";
}

// Function that turns a morse character into a lattin character
char morse_to_char(char* morse_char) {
    for (int i = 0; i < MORSE_TABLE_COUNT; i++) {
        if (strcmp(morse_char, MORSE_TABLE[i].morse) == 0) {
            return MORSE_TABLE[i].latin;
        }
    }

    return '\0';
}
