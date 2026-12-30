#include "queen_attack.h"

attack_status_t can_attack(position_t queen_1, position_t queen_2)
{
    if ( (queen_1.row > 7 || queen_2.row > 7) ||
         (queen_1.column > 7 || queen_2.column > 7) ||
         ((queen_1.row == queen_2.row) && (queen_1.column == queen_2.column))
       )
    {
        return INVALID_POSITION;
    }
    
    uint8_t q1_x = queen_1.column, q2_x = queen_2.column,
            q1_y = queen_1.row, q2_y = queen_2.row;

    bool same_row = queen_1.row == queen_2.row;
    bool same_col = queen_1.column == queen_2.column;
    bool same_diag = abs(q2_x - q1_x) == abs(q2_y - q1_y);

    if (same_row || same_col || same_diag)
    {
        return CAN_ATTACK;
    } else {
        return CAN_NOT_ATTACK;
    }
}