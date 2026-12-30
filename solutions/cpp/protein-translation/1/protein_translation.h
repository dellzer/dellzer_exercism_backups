#if !defined(PROTEIN_TRANSLATION_H)
#define PROTEIN_TRANSLATION_H
#include <unordered_map>
#include <string>
#include <vector>

namespace protein_translation {

// TODO: add your solution here
    extern std::unordered_map<std::string, std::string> codon_dict;
    
    std::vector<std::string> split_string(std::string input);
    
    std::vector<std::string> proteins(std::string codons);
}  // namespace protein_translation

#endif  // PROTEIN_TRANSLATION_H
