#if !defined(ATBASH_CIPHER_H)
#define ATBASH_CIPHER_H
#include <cctype>
#include <string>
#include <regex>

namespace atbash_cipher {

// TODO: add your solution here
    bool isLetter(char c);
    
    std::string encode(std::string plain_text);
    
    std::string decode(std::string encoded_text); 
}  // namespace atbash_cipher

#endif  // ATBASH_CIPHER_H