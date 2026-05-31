#ifndef MORSE_H
#define MORSE_H

#include <ctype.h>
#include <stdbool.h>
#include <stdint.h>
#include <string.h>

/*
 * @param lattin_char a latin character
 * @return the correcpponding string consiting of . and -
 * The function translates a morse character into a string literal represtation
 * of the morse character.
 */
char* char_to_morse(char lattin_char);

/*
 * @param morse_char a string consiting of . and - only.
 * @return the corresponding letter from the morse.
 * The function tranlates a morse character into a char.
 */
char morse_to_char(char* morse_char);

/*
 * @param morse_char a string consiting of . and - only.
 * @return true if valid false if invalid.
 * The function validates if a string only contains morse symbols
 */
bool valid_morse_char(const char* morse_char);

#endif  // !MORSE_H
