/* Not matching yet: equivalent code, a few instructions differ. */
/* name: getWeaponType */
#include "types.h"

extern u8 *DAT_003b4584;

u32 func_003b44c4(void)
{
    u8 v;

    v = DAT_003b4584[0x161];
    switch (v) {
    case 1:
        return 3;
    case 2:
        return 1;
    case 3:
        return 2;
    case 4:
        return 4;
    case 5:
        return 5;
    case 12:
        return 0;
    case 15:
        return 3;
    case 16:
        return 1;
    case 17:
        return 2;
    case 18:
        return 4;
    case 19:
        return 5;
    case 24:
        return 0;
    default:
        return 7;
    }
}
