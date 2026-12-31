#include "rna_transcription.h"

char *to_rna(const char *dna)
{
    size_t strand_len = strlen(dna);
    char *n_strand = malloc((strand_len + 1) * sizeof(char));

    for (size_t i = 0; i < strand_len; i++)
    {
        switch (dna[i]) {
            case 'G':
                n_strand[i] = 'C';
                break;
            case 'C':
                n_strand[i] = 'G';
                break;
            case 'T':
                n_strand[i] = 'A';
                break;
            case 'A':
                n_strand[i] = 'U';
                break;
        }
    }

    n_strand[strand_len] = '\0';
    
    return n_strand;
}