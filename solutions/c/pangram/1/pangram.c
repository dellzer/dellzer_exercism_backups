#include "pangram.h"

bool is_pangram(const char *sentence)
{
    if (!sentence) return false;
    
    uint32_t mask = 0;
    const uint32_t ALL_LETTERS = (1U << 26) - 1; // 0x03FFFFFF; all 26 bits

    for (int i = 0; sentence[i] != '\0'; i++) 
    {
        if (isalpha((unsigned char)sentence[i])) // if character is a letter... 
        {
            int bit = tolower( (unsigned char) sentence[i] ) - 'a';
            mask |= (1U << bit);

            if (mask == ALL_LETTERS) { return true; }
        }
    }

    return false;
}