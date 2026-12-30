#pragma once

#include <string>
#include <unordered_map>
#include <cctype>

namespace rotational_cipher {

// TODO: add your solution here
    extern std::unordered_map<char, int> alphabet_map;
    extern std::unordered_map<int, char> reverse_alphabet_map;
    std::string rotate(std::string text, int rot);
}  // namespace rotational_cipher
