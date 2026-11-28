/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void **MtDTI_allocator(s32 *);
s32 setFlag40000(u8 *, s32);
u8 *func_008a24e0();
extern s32 data_00b53634;
extern s32 uCameraEffect_DTI;

u8 *uCameraEffect_createInstance(void) {
    void **temp_r0;
    u8 *temp_r0_2;
    u8 *var_r0;

    temp_r0 = MtDTI_allocator(&uCameraEffect_DTI);
    var_r0 = (*(u8 *(**)(void **, s32, s32, s32))((u8 *)(*temp_r0) + 0x24))(temp_r0, 0x218, 0x10, (*(s32 *)((u8 *)(&uCameraEffect_DTI) + 0x1C)));
    if (var_r0 != NULL) {
        temp_r0_2 = func_008a24e0();
        (*(s32 **)((u8 *)(temp_r0_2) + 0)) = &data_00b53634;
        (*(s8 *)((u8 *)(temp_r0_2) + 0x210)) = 0;
        (*(s8 *)((u8 *)(temp_r0_2) + 0x211)) = 0;
        setFlag40000(temp_r0_2, 1);
        var_r0 = temp_r0_2;
    }
    return var_r0;
}
