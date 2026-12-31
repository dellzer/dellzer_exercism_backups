#include "dnd_character.h"

int ability(void)
{
    int rolls[4], sum = 0, low_pos = 0;

    // generating random numbers
    for (int i = 0; i < 4; i++) 
    {
        rolls[i] = (rand() % (6 - 2)) + 1;
    }

    // determining lowest number
    for (int i = 0; i < 4; i++) 
    {
        if (rolls[i] < rolls[low_pos])
            low_pos = i;
    }

    // add the three highest numbers all together; ignore low pos
    for (int i = 0; i < 4; i++) 
    {
        if (i != low_pos)
            sum += rolls[i];
    }

    return sum;
}

int modifier(int score)
{
    return floor((score - 10) / 2.0);
}

dnd_character_t make_dnd_character(void)
{
    dnd_character_t character;

    character.strength = ability();
    character.dexterity = ability();
    character.constitution = ability();
    character.intelligence = ability();
    character.wisdom = ability();
    character.charisma = ability();
    character.hitpoints = 10 + modifier(character.constitution);
    
    return character;
}