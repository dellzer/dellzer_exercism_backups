#include "protein_translation.h"

namespace protein_translation {

// TODO: add your solution here
    std::unordered_map<std::string, std::string> codon_dict = {
    {"AUG", "Methionine"},
    {"UUU", "Phenylalanine"},
    {"UUC", "Phenylalanine"},
    {"UUA", "Leucine"},
    {"UUG", "Leucine"},
    {"UCU", "Serine"},
    {"UCC", "Serine"},
    {"UCA", "Serine"},
    {"UCG", "Serine"},
    {"UAU", "Tyrosine"},
    {"UAC", "Tyrosine"},
    {"UGU", "Cysteine"},
    {"UGC", "Cysteine"},
    {"UGG", "Tryptophan"},
    {"UAA", "STOP"},
    {"UAG", "STOP"},
    {"UGA", "STOP"},
    };

    std::vector<std::string> split_string(std::string input) {
        int substring_num = input.length() / 3;
        std::vector<std::string> split_inp;

        for (auto i = 0; i < substring_num; i++) {
            split_inp.push_back(input.substr(i * 3, 3));
        }

        return split_inp;
    }

    std::vector<std::string> proteins(std::string codons) {
        std::vector<std::string> split_str = split_string(codons);
        std::vector<std::string> protein_string;
        for (size_t i = 0; i < split_str.size(); i++) {
            if (codon_dict[split_str[i]] == "STOP") {
                break;
            } else {
                protein_string.push_back(codon_dict[split_str[i]]);
            }
        }
        return protein_string;
    }
}  // namespace protein_translation
