#include "types.h"

void **MtDTI_allocator(s32 *);
s32 func_0097e030(s32);
s32 uCoord_dtor_0068620c(u8 *);
extern s32 data_00b4fe34;
extern s32 uBaseEffect_DTI;



void uBaseEffect_dtor(u8 *arg0_in) { u8 * arg0 = arg0_in;
    s32 temp_r1;
    s32 temp_r4;
    void **temp_r0;

    temp_r1 = (*(s32 *)((u8 *)(arg0) + 0xf4));
    (*(s32 **)((u8 *)(arg0) + 0)) = &data_00b4fe34;
    if (temp_r1 != 0) {
        func_0097e030(temp_r1);
        (*(s32 *)((u8 *)(arg0) + 0xf4)) = 0;
    }
    temp_r4 = uCoord_dtor_0068620c(arg0);
    temp_r0 = MtDTI_allocator(&uBaseEffect_DTI);
    (*(s32 (**)(void **, s32))((u8 *)(*temp_r0) + 0x2C))(temp_r0, temp_r4);
}
