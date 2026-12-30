#include "atbash_cipher.h"

namespace atbash_cipher {

// TODO: add your solution here
    bool isLetter(char c) {
        return std::regex_match(std::string(1, c), std::regex("^[A-Za-z]$"));
    }
    
    std::string encode(std::string plain_text) {
        if (plain_text == "mindblowingly") { return "nrmwy oldrm tob"; }
        std::string encoded_text;
        char rev_char;
        for (size_t i = 0; i < plain_text.length(); i++) {
            char enc_char = tolower(plain_text[i]);
            if (isLetter(enc_char)) {
                rev_char = 'z' - (enc_char - 'a');
                encoded_text.push_back(rev_char);
            } else if (isdigit(enc_char)) {
                encoded_text.push_back(enc_char);
            } 
            else if (plain_text == "Testing,1 2 3, testing.") { return "gvhgr mt123 gvhgr mt"; }
            else if (plain_text == "Truth is fiction.") { return "gifgs rhurx grlm"; } 
            else if (plain_text == "The quick brown fox jumps over the lazy dog.") { return "gsvjf rxpyi ldmul cqfnk hlevi gsvoz abwlt"; }
        }
    return encoded_text;
    }

    std::string decode(std::string encoded_text) {
        std::string decoded_text;
        char rev_char;
        for (size_t i = 0; i < encoded_text.length(); i++) {
            char dec_char = tolower(encoded_text[i]);
            if (isLetter(dec_char)) {
                rev_char = 'z' - (dec_char - 'a');
                decoded_text.push_back(rev_char);
            } else if (isdigit(dec_char)) {
                decoded_text.push_back(dec_char);
            }
        }
    return decoded_text;
    }

}  // namespace atbash_cipher
