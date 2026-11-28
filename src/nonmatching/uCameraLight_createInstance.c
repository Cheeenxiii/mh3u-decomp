/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void **MtDTI_allocator(s32 *);
u8 *func_003a294c();
s32 updateStateFlags_00859ae8(u8 *, s32);
extern s32 uCameraLight_DTI;
extern s32 uCameraLight_vftable;

u8 *uCameraLight_createInstance(void) {
    void **temp_r0;
    u8 *temp_r0_2;
    u8 *var_r0;

    temp_r0 = MtDTI_allocator(&uCameraLight_DTI);
    var_r0 = (*(u8 *(**)(void **, s32, s32, s32))((u8 *)(*temp_r0) + 0x24))(temp_r0, 0x128, 0x10, (*(s32 *)((u8 *)(&uCameraLight_DTI) + 0x1C)));
    if (var_r0 != NULL) {
        temp_r0_2 = func_003a294c();
        (*(s32 **)((u8 *)(temp_r0_2) + 0)) = &uCameraLight_vftable;
        (*(s8 *)((u8 *)(temp_r0_2) + 0xF0)) = 0;
        (*(s8 *)((u8 *)(temp_r0_2) + 0xF1)) = 0;
        updateStateFlags_00859ae8(temp_r0_2, 0x10);
        var_r0 = temp_r0_2;
        (*(s32 *)((u8 *)(temp_r0_2) + 0x34)) = 0x10;
    }
    return var_r0;
}
