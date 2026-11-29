/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "game/uEm006.h"

s32 func_008586ec(s32 arg0, s32 arg1, s32 arg2);
s32 uEnemy_vf79();

/* name: isActionAccepted */
s32 uEm006_vf79(s32 arg0, s32 arg1) {
    s32 result;

    result = uEnemy_vf79(arg0, arg1);

    if (arg1 == 5) {
        if (func_008586ec(arg0, 0xA, 0xE5) != 0) {
            return result;
        }
    } else if (arg1 == 0x40) {
        if (*(u8 *)(*(u8 **)(arg0 + 0x1A48) + 3) == 6) {
            return 1;
        }
        return result;
    } else if (arg1 == 0x41) {
        if (*(u8 *)(*(u8 **)(arg0 + 0x1A48) + 3) == 0x3A) {
            return 1;
        }
    }

    return result;
}
