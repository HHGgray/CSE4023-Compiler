#include <stdio.h>
#include <string.h>
#include <stdlib.h>
    
/** Copies a string to a new string of the same length and returns the copy
 *  Returned string must later be freed
 */
char* cpy(char* str) {
    size_t length = strlen(str) + 1;
    char* newstr = (char*)malloc(length * sizeof(char));
    if (!newstr) {
        // TODO: error
    }
    strcpy(newstr, str);
    return newstr;
}

/** Makes a new string of length str1, str2 and returns str1 concatenated with str2
 *  Returned string must later be freed
 */
char* concat(char* str1, char* str2) {
    size_t length = strlen(str1) + strlen(str2) + 1;
    char* newstr = (char*)malloc(length * sizeof(char));
    if (!newstr) {
        // TODO: error
    }
    strcpy(newstr, str1);
    strcat(newstr, str2);
    return newstr;
}
