#include "types.h"
#include "ptr.h"

typedef s32 VFn4(void **, u16);
void nNetwork_nSharedMemory_Object_vf17(s32 arg0, u8 *arg1) {
    s32 var_r4;
    void **temp_r0;

    var_r4 = 0;
    do {
        temp_r0 = LDP(void *, arg0 + (var_r4 * 4), 0x8D4);
        if ((temp_r0 != NULL) && (LD(u8, arg0 + var_r4, 0x914) != 0)) {
            VCALL(temp_r0, 0x4, VFn4)(temp_r0, LD(u16, arg1, 0xC));
        }
        var_r4 += 1;
    } while (var_r4 < 0x10);
}

typedef s32 VFn2(void **, s32, u8 *);
void nNetwork_nSharedMemory_Object_vf14(s32 arg0, u8 *arg1) {
    s32 var_r4;
    void **temp_r0;

    var_r4 = 0;
    do {
        temp_r0 = LDP(void *, arg0 + (var_r4 * 4), 0x8D4);
        if ((temp_r0 != NULL) && (LD(u8, arg0 + var_r4, 0x914) != 0)) {
            VCALL(temp_r0, 0x2, VFn2)(temp_r0, LD(s32, arg1, 0x410), arg1 + 8);
        }
        var_r4 += 1;
    } while (var_r4 < 0x10);
}
