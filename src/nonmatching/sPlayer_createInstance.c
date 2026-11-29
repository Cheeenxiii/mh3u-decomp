/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

u8 * MtDTI_allocator(u8 *arg0);
u8 * func_0032e374(u8 *self, s32);
void func_0057ab74(void);
f32 rGUI_zeroMemory(s32 arg0, s32 arg1);
extern s32 data_00b68030;
extern s32 data_00ba353c;
extern s32 data_00bc0038;
extern s32 data_00bc0050;
extern P(u8) data_00c40738;
extern u8 sPlayer_DTI;

typedef u8 *VFn9(u8 *, s32, s32, s32);
u8 *sPlayer_createInstance(void) {
    u8 *temp_r0;
    u8 *temp_r0_2;
    u8 *var_r0;

    temp_r0 = MtDTI_allocator(&sPlayer_DTI);
    var_r0 = VCALL(temp_r0, 0x9, VFn9)(temp_r0, 0xA0, 0x10, LD(s32, &sPlayer_DTI, 0x1C));
    if (var_r0 != NULL) {
        temp_r0_2 = func_0032e374(var_r0, data_00bc0038);
        LDP(s32, temp_r0_2, 0) = &data_00b68030;
        LD(s8, temp_r0_2, 0x10) = 1;
        data_00c40738 = temp_r0_2;
        rGUI_zeroMemory((s32) (temp_r0_2 + 0x14), 0x6C);
        LDP(s32, temp_r0_2, 0x84) = &data_00bc0038;
        LDP(s32, temp_r0_2, 0x88) = &data_00bc0050;
        LDP(s32, temp_r0_2, 0x94) = &data_00ba353c;
        func_0057ab74();
        var_r0 = temp_r0_2;
    }
    return var_r0;
}
