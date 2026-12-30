#include "reverse_string.h"

namespace reverse_string {

// TODO: add your solution here
    std::string reverse_string(std::string original_string) {
        int len = original_string.length();
        std::string reversed_string(len, '\0');

        for (int i = 0; i < len; i++) {
            reversed_string[i] = original_string[len - i - 1];
        }
        
        return reversed_string;
    } 
}  // namespace reverse_string
