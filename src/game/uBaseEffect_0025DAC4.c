#include "types.h"
#include "ptr.h"

void **MtDTI_allocator(s32 *);
s32 func_0097e030(s32);
s32 uCoord_dtor_0068620c(u8 *);
extern s32 data_00b4fe34;
extern s32 uBaseEffect_DTI;



typedef s32 VFnB(void **, s32);
void uBaseEffect_dtor(u8 *arg0_in) { u8 * arg0 = arg0_in;
    s32 temp_r1;
    s32 temp_r4;
    void **temp_r0;

    temp_r1 = LD(s32, arg0, 0xf4);
    LDP(s32, arg0, 0) = &data_00b4fe34;
    if (temp_r1 != 0) {
        func_0097e030(temp_r1);
        LD(s32, arg0, 0xf4) = 0;
    }
    temp_r4 = uCoord_dtor_0068620c(arg0);
    temp_r0 = MtDTI_allocator(&uBaseEffect_DTI);
    VCALL(temp_r0, 0xB, VFnB)(temp_r0, temp_r4);
}
