/* name: destroyDOFFilter */
#include "game/uDOFFilter.h"
#include "ptr.h"

void **MtDTI_allocator(s32 *);
s32 nDraw_Resource_release(void *);
s32 uMultiFilter_dtor_008a3060(u8 *);
extern s32 data_00b4d704;
extern s32 uDOFFilter_DTI;

typedef s32 VFnB(void **, s32);
void uDOFFilter_dtor(u8 *arg0_in) { u8 * arg0 = arg0_in;
    s32 temp_r1;
    s32 temp_r4;
    void **temp_r0;

    temp_r1 = LD(s32, arg0, 0x38);
    LDP(s32, arg0, 0) = &data_00b4d704;
    if (temp_r1 != 0) {
        nDraw_Resource_release((void *)temp_r1);
        LD(s32, arg0, 0x38) = 0;
    }
    if (LD(s32, arg0, 0x3C) != 0) {
        nDraw_Resource_release((void *)(LD(s32, arg0, 0x3C)));
        LD(s32, arg0, 0x3C) = 0;
    }
    if (LD(s32, arg0, 0x40) != 0) {
        nDraw_Resource_release((void *)(LD(s32, arg0, 0x40)));
        LD(s32, arg0, 0x40) = 0;
    }
    if (LD(s32, arg0, 0xC0) != 0) {
        nDraw_Resource_release((void *)(LD(s32, arg0, 0xC0)));
        LD(s32, arg0, 0xC0) = 0;
    }
    temp_r4 = uMultiFilter_dtor_008a3060(arg0);
    temp_r0 = MtDTI_allocator(&uDOFFilter_DTI);
    VCALL(temp_r0, 0xB, VFnB)(temp_r0, temp_r4);
}
