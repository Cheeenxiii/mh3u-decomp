/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "game/uEffect016.h"

/* name: clearParticles */
void uEffect016_clearParticles(uEffect016 *arg0) {
    s32 temp_r1;
    s32 temp_r6;
    s32 var_r4;
    u8 *temp_r0;
    u8 *temp_r2;

    var_r4 = 0;
    if ((s32) (*(s32 *)((u8 *)(*(void **)((u8 *)arg0 + 0x108)) + 0x18)) > 0) {
        do {
            temp_r2 = (u8 *)(*(void **)((u8 *)arg0 + 0x108));
            temp_r6 = (var_r4 * 4) + 0x1C;
            temp_r0 = *(u8 **)(temp_r2 + temp_r6);
            if (temp_r0 != NULL) {
                temp_r1 = (*(s32 *)(temp_r0 + 4)) & 7;
                if ((temp_r1 != 2) && (temp_r1 != 1)) {
                    *(u8 **)(temp_r2 + temp_r6) = NULL;
                } else if ((temp_r1 != 2) && (temp_r1 != 1)) {

                } else {
                    (*(s32 (**)())((u8 *)(*(void **)temp_r0) + 0x40))();
                    *(u8 **)((u8 *)(*(void **)((u8 *)arg0 + 0x108)) + temp_r6) = NULL;
                }
            }
            var_r4 += 1;
        } while ((s32) (*(s32 *)((u8 *)(*(void **)((u8 *)arg0 + 0x108)) + 0x18)) > var_r4);
    }
}
