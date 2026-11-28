/* Not matching yet: equivalent code, a few instructions differ. */
/* name: updateEnemySlots */
#include "types.h"
#include "game/sEnemy.h"

s32 func_005bed8c(s32, s32);

s32 func_005c7668(s32 arg0, s32 arg1) {
    s32 i;
    s32 limit;
    u8 *temp_r0;

    limit = 0x20;
    for (i = 0; i < limit; i++) {
        temp_r0 = *(u8 **)(arg0 + i * 4 + 0x14);
        if (temp_r0 != NULL) {
            if (((*(s32 *)(temp_r0 + 4)) & 7) != 2) {
                if (((*(s32 *)(temp_r0 + 4)) & 7) != 1) {
                    *(u8 **)(arg0 + i * 4 + 0x14) = NULL;
                }
            }
        }
        if (*(u8 **)(arg0 + i * 4 + 0x14) == NULL) {
            continue;
        }
        if (func_005bed8c(arg0, arg1) != 0) {
            return 0;
        }
    }
    return 1;
}
