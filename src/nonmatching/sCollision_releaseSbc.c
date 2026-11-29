/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "game/sCollision.h"

s32 func_001885fc();

void sCollision_releaseSbc(sCollision *this, u32 arg1) {
    s32 temp_r1;
    s32 temp_r1_2;
    u8 *temp_r0;

    if ((u32)(*(u32 *)((u8 *)this + 0x74)) > arg1) {
        temp_r0 = (u8 *)(*(s32 *)(*(s32 *)((u8 *)this + 0x80) + arg1 * 4));
        if ((temp_r0 != NULL) &&
            ((temp_r1 = *(s32 *)(temp_r0 + 0x20), temp_r1 == 0) ||
             (temp_r1_2 = temp_r1 - 1,
              *(s32 *)(temp_r0 + 0x20) = temp_r1_2,
              temp_r1_2 == 0))) {
            func_001885fc(temp_r0);
        }
    }
}
