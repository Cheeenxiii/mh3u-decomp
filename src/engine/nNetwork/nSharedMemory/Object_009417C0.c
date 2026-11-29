#include "types.h"
#include "ptr.h"

typedef s32 VFn5(void **, s32, s16, s32);
void nNetwork_nSharedMemory_Object_vf13(s32 arg0, u8 *arg1) {
    s32 var_r4;
    void **temp_r0;

    var_r4 = 0;
    do {
        temp_r0 = LDP(void *, arg0 + (var_r4 * 4), 0x8D4);
        if ((temp_r0 != NULL) && (LD(u8, arg0 + var_r4, 0x914) != 0)) {
            VCALL(temp_r0, 0x5, VFn5)(temp_r0, LD(s32, arg1, 8), LD(s16, arg1, 0xC), LD(s32, arg1, 0x10));
        }
        var_r4 += 1;
    } while (var_r4 < 0x10);
}

s32 func_00941818(u8 *self) {
    return (s32) (self + 0x60);
}
