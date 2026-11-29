/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

u8 *func_00a05158(u8 *arg0, u8 *arg1) {
    u8 *temp_r1;
    u8 *temp_r2;
    u8 *var_r0;

    temp_r2 = LDP(void, LDP(void, arg0, 8), 0x54);
    if (temp_r2 == NULL) {
        return NULL;
    }
    var_r0 = (u8 *) (LD(s32, temp_r2, 0xB4) + (LD(s32, arg0, 4) * 0x48));
    if (var_r0 != NULL) {
        LD(s32, arg1, 0) = (s32) (LD(s32, var_r0, 0));
        LD(s32, arg1, 4) = (s32) (LD(s32, var_r0, 4));
        LD(s32, arg1, 8) = (s32) (LD(s32, var_r0, 8));
        LD(f32, arg1, 0xC) = 0.0f;
        temp_r1 = arg1 + 0x10;
        LD(s32, arg1, 0x10) = (s32) (LD(s32, var_r0, 0x10));
        LD(s32, temp_r1, 4) = (s32) (LD(s32, var_r0, 0x14));
        LD(s32, temp_r1, 8) = (s32) (LD(s32, var_r0, 0x18));
        LD(f32, temp_r1, 0xC) = 0.0f;
        var_r0 = (u8 *)1;
    }
    return var_r0;
}
