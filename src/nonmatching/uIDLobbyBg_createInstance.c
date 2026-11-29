/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

u8 * MtDTI_allocator(u8 *arg0);
u8 * func_00974308(u8 *self);
extern s32 data_00b4f148;
extern u8 uIDLobbyBg_DTI;

typedef u8 *VFn9(u8 *, s32, s32, s32);
void uIDLobbyBg_createInstance(void) {
    u8 *temp_r0;
    u8 *temp_r0_2;
    u8 *temp_r0_3;

    temp_r0 = MtDTI_allocator(&uIDLobbyBg_DTI);
    temp_r0_2 = VCALL(temp_r0, 0x9, VFn9)(temp_r0, 0x1F0, 0x10, LD(s32, &uIDLobbyBg_DTI, 0x1C));
    if (temp_r0_2 != NULL) {
        temp_r0_3 = func_00974308(temp_r0_2);
        LD(s32, temp_r0_3, 0x1E8) = 0;
        LDP(s32, temp_r0_3, 0) = &data_00b4f148;
        LD(s16, temp_r0_3, 0x1EC) = 0;
    }
}
