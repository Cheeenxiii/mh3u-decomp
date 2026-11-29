#include "types.h"

f32 calcSqDist();
s32 isValidWeaponType();
s32 isNearTarget_00668174(u8 *arg0, s32 arg1, f32 farg0) {
    u8 *temp_r0;
    u8 *temp_r0_2;
    u8 *temp_r2;

    temp_r0 = (*(void **)((u8 *)(arg0) + 0xD5C));
    if ((*(u8 *)((u8 *)(temp_r0) + 0)) != 0) {
        temp_r2 = (*(void **)((u8 *)(temp_r0) + 0xC));
        if (temp_r2 != NULL) {
            if ((farg0 < 0.0f) || (((*(u8 *)((u8 *)((*(void **)((u8 *)(temp_r2) + 0xD5C))) + 0x56)) == (*(u8 *)((u8 *)(temp_r0) + 0x54))) && ((*(u8 *)((u8 *)(temp_r0) + 0x15)) != 5) && ((arg1 != 4) || (isValidWeaponType(arg0) == 0)) && (temp_r0_2 = (*(void **)((u8 *)(arg0) + 0xD5C)), (calcSqDist(temp_r0_2 + 0x20, (*(s32 *)((u8 *)((*(void **)((u8 *)(temp_r0_2) + 0xC))) + 0xD5C)) + 0xD8) < (farg0 * farg0))))) {
                return 1;
            }
            /* Duplicate return node #11. Try simplifying control flow for better match */
            return 0;
        }
    }
    return 0;
}
