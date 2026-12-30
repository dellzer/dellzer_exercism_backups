#include "high_scores.h"

/// Return the latest score.
int32_t latest(const int32_t *scores, size_t scores_len)
{
    return scores[scores_len - 1];
}

/// Return the highest score.
int32_t personal_best(const int32_t *scores, size_t scores_len)
{
    int32_t highest = scores[0];
    
    for (size_t i = 1; i < scores_len; i++)
        if (highest < scores[i]) highest = scores[i];
    
    return highest;
}

/// Write the highest scores to `output` (in non-ascending order).
/// Return the number of scores written.
size_t personal_top_three(const int32_t *scores, size_t scores_len,
                          int32_t *output)
{
    output[0] = personal_best(scores, scores_len);

    if (scores_len > 1)
    {
        int32_t second = scores[0];
        
        for (size_t i = 0; i < scores_len; i++)
        {
            if (second < scores[i] && scores[i] != output[0])
                second = scores[i];
        }

        output[1] = second;

        if (scores_len >= 3)
        {
            int32_t third = INT32_MIN;
            
            for (size_t i = 0; i < scores_len; i++)
            {
                if (third < scores[i] && scores[i] < second)
                    third = scores[i];
            }
            
            output[2] = third;
    
            return 3;
        }

        return 2;
    }
    
    return 1;
}