#include "types.h"
#include "ptr.h"

void **MtDTI_allocator(s32 *);
s32 func_0097e030(s32);
s32 uMultiFilter_dtor_008a3060(u8 *);
extern s32 data_00b5ba58;
extern s32 uImagePlaneFilter_DTI;

typedef s32 VFnB(void **, s32);
void uImagePlaneFilter_dtor(u8 *arg0_in) { u8 * arg0 = arg0_in;
    s32 temp_r1;
    s32 temp_r4;
    void **temp_r0;

    temp_r1 = LD(s32, arg0, 0x48);
    LDP(s32, arg0, 0) = &data_00b5ba58;
    if (temp_r1 != 0) {
        func_0097e030(temp_r1);
        LD(s32, arg0, 0x48) = 0;
    }
    temp_r4 = uMultiFilter_dtor_008a3060(arg0);
    temp_r0 = MtDTI_allocator(&uImagePlaneFilter_DTI);
    VCALL(temp_r0, 0xB, VFnB)(temp_r0, temp_r4);
}
