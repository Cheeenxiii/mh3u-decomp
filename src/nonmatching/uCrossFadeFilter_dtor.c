/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void **MtDTI_allocator(s32 *);
s32 func_0057a154(s32);
s32 uMultiFilter_dtor_008a3060(u8 *);
extern s32 data_00b58ec0;
extern s32 uCrossFadeFilter_DTI;

void uCrossFadeFilter_dtor(u8 *arg0) {
    s32 temp_r1;
    s32 temp_r4;
    void **temp_r0;

    temp_r1 = (*(s32 *)((u8 *)(arg0) + 0x38));
    (*(s32 **)((u8 *)(arg0) + 0)) = &data_00b58ec0;
    if (temp_r1 != 0) {
        func_0057a154(temp_r1);
        (*(s32 *)((u8 *)(arg0) + 0x38)) = 0;
    }
    temp_r4 = uMultiFilter_dtor_008a3060(arg0);
    temp_r0 = MtDTI_allocator(&uCrossFadeFilter_DTI);
    (*(s32 (**)(void **, s32))((u8 *)(*temp_r0) + 0x2C))(temp_r0, temp_r4);
}
