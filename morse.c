#include "morse.h"

#include <string.h>

// Function that turns a latin character into a morse character
char* char_to_morse(char lattin_char) {
    switch (lattin_char) {
        case 's':
            return "...";
        case 'S':
            return "...";
        default:
            return "";
    }
}

// Function that turns a morse character into a lattin character
char morse_to_char(char* morse_char) {
    if (strcmp(morse_char, "...") == 0) {
        return 's';
    }
    return '\0';
}
