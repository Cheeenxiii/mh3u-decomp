/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

u8 * MtDTI_allocator(u8 *arg0);
s32 func_00574320(s32 arg0, s32 arg1, s32 arg2);
void nDraw_Texture_upload(s32 arg0, s32 arg1, s32 arg2, s32 arg3, u8);
void nDraw_Texture_init();
extern s32 data_00b73334;
extern u8 nDraw_Texture_DTI;

typedef s32 VFn9(u8 *, s32, s32, s32);
u8 *nDraw_Texture_createInstance(void) {
    s32 var_r0;
    u8 *temp_r0;
    u8 *temp_r0_2;

    temp_r0 = MtDTI_allocator(&nDraw_Texture_DTI);
    var_r0 = VCALL(temp_r0, 0x9, VFn9)(temp_r0, 0x84, 0x10, LD(s32, &nDraw_Texture_DTI, 0x1C));
    if (var_r0 != 0) {
        temp_r0_2 = (u8 *) func_00574320(var_r0, 2, 1);
        LDP(s32, temp_r0_2, 0) = &data_00b73334;
        nDraw_Texture_init(temp_r0_2, 2, 0, 0, 1, 1, 1, 0, 0, 0, 0);
        LD(s32, temp_r0_2, 0x1C) = (s32) (LD(s32, temp_r0_2, 0x1C) | 0x80000000);
        nDraw_Texture_upload((s32) temp_r0_2, 0, 0, 0, nDraw_Texture_DTI);
        var_r0 = (s32) temp_r0_2;
    }
    return (u8 *) var_r0;
}
