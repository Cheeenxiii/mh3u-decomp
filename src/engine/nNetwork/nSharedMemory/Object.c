#include "types.h"

void nNetwork_nSharedMemory_Object_vf17(s32 arg0, u8 *arg1) {
    s32 var_r4;
    void **temp_r0;

    var_r4 = 0;
    do {
        temp_r0 = (*(void ***)((u8 *)((arg0 + (var_r4 * 4))) + 0x8D4));
        if ((temp_r0 != NULL) && ((*(u8 *)((u8 *)((arg0 + var_r4)) + 0x914)) != 0)) {
            (*(s32 (**)(void **, u16))((u8 *)(*temp_r0) + 0x10))(temp_r0, (*(u16 *)((u8 *)(arg1) + 0xC)));
        }
        var_r4 += 1;
    } while (var_r4 < 0x10);
}

void nNetwork_nSharedMemory_Object_vf14(s32 arg0, u8 *arg1) {
    s32 var_r4;
    void **temp_r0;

    var_r4 = 0;
    do {
        temp_r0 = (*(void ***)((u8 *)((arg0 + (var_r4 * 4))) + 0x8D4));
        if ((temp_r0 != NULL) && ((*(u8 *)((u8 *)((arg0 + var_r4)) + 0x914)) != 0)) {
            (*(s32 (**)(void **, s32, u8 *))((u8 *)(*temp_r0) + 8))(temp_r0, (*(s32 *)((u8 *)(arg1) + 0x410)), arg1 + 8);
        }
        var_r4 += 1;
    } while (var_r4 < 0x10);
}
