#include "rotational_cipher.h"

char *rotate(const char *text, int shift_key)
{
    size_t len = strlen(text);
    char* output = malloc(len + 1);

    if (output == NULL) return NULL;
    
    for (size_t i = 0; i < strlen(text); i++)
    {
        if (isupper(text[i]))
        {
            output[i] = (char) (((text[i] - 'A' + shift_key) % 26) + 'A');
        } else if (islower(text[i])) {
            output[i] = (char) (((text[i] - 'a' + shift_key) % 26) + 'a');
        } else {
            output[i] = text[i];
        }
    }

    output[len] = '\0';
    
    return output;
}