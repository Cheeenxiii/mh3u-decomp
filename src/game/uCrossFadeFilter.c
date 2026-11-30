#include "types.h"
#include "ptr.h"

void **MtDTI_allocator(s32 *);
s32 nDraw_Resource_release(s32);
s32 uMultiFilter_dtor_008a3060(u8 *);
extern s32 data_00b58ec0;
extern s32 uCrossFadeFilter_DTI;

typedef s32 VFnB(void **, s32);
void uCrossFadeFilter_dtor(u8 *arg0_in) { u8 * arg0 = arg0_in;
    s32 temp_r1;
    s32 temp_r4;
    void **temp_r0;

    temp_r1 = LD(s32, arg0, 0x38);
    LDP(s32, arg0, 0) = &data_00b58ec0;
    if (temp_r1 != 0) {
        nDraw_Resource_release(temp_r1);
        LD(s32, arg0, 0x38) = 0;
    }
    temp_r4 = uMultiFilter_dtor_008a3060(arg0);
    temp_r0 = MtDTI_allocator(&uCrossFadeFilter_DTI);
    VCALL(temp_r0, 0xB, VFnB)(temp_r0, temp_r4);
}
