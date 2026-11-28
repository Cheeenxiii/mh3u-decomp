/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

/* setBytes */
void func_0057cc08(s32 a, u8 *b, u8 *c)
{
    *b = 0;
    *c = 0;
    switch (a) {
    case 0:
        *b = 0;
        break;
    case 1:
        *b = 1;
        *b = 2;
        break;
    case 2:
        *b = 2;
        *c = 1;
        break;
    case 3:
        *b = 1;
        *b = 2;
        *c = 2;
        break;
    case 4:
        *b = 2;
        *c = 2;
        break;
    case 5:
        *b = 1;
        *b = 2;
        break;
    case 6:
        *b = 2;
        break;
    default:
        break;
    }
}
