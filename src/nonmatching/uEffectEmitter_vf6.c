/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern u8 *data_00ca898c;

void uEffectEmitter_vf6(u8 *arg0) {
    u32 temp_r0;
    u32 var_r1;

    var_r1 = (u32) (*(u32 *)((u8 *)(arg0) + 0x3C)) >> 0x10;
    temp_r0 = (u32) ((*(s32 *)((u8 *)(arg0) + 4)) << 0x16) >> 0x19;
    if (var_r1 > temp_r0) {
        /* Duplicate return node #1. Try simplifying control flow for better match */
        (*(s16 *)((u8 *)(arg0) + 0x3E)) = (s16) var_r1;
        return;
    }
    var_r1 = (*(s32 *)((u8 *)(data_00ca898c) + 0x614)) - 1;
    if (var_r1 > temp_r0) {
        (*(s16 *)((u8 *)(arg0) + 0x3E)) = (s16) (temp_r0 + 1);
        return;
    }
    (*(s16 *)((u8 *)(arg0) + 0x3E)) = (s16) var_r1;
}
