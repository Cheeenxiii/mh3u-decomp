/* Not matching yet: equivalent code, a few instructions differ. */
/* name: handleMessage */
#include "game/uEm074.h"

void uEm074_vf51(uEm074 *this, char *param_1, char *param_2)
{
    if (*param_1 == 2)
    {
        if (*param_2 == 0xB)
        {
            if (uEm074_vf50(this))
            {
                *param_2 = 0xE;
            }
        }
    }
    else if (*param_1 == 7)
    {
        switch (*param_2)
        {
        case 'd':
            *param_2 = 2;
            break;
        case 'e':
            *param_2 = 3;
            break;
        case 'f':
            *param_2 = 4;
            break;
        case 'g':
            *param_2 = 5;
            break;
        case 'h':
            *param_2 = 0x11;
            break;
        case 'i':
            *param_2 = 0x12;
            break;
        case 'j':
            *param_2 = 0x27;
            break;
        case 'k':
            *param_2 = 0x28;
            break;
        }
    }
}
