/* name: destroyBokehFilter */
#include "types.h"
#include "ptr.h"
#include "game/uBokehFilter.h"

void **MtDTI_allocator(s32 *);
s32 nDraw_Resource_release(u8 *);
s32 func_0097e030(s32);
s32 uMultiFilter_dtor_008a3060(u8 *);
extern s32 data_00b51988;
extern s32 uBokehFilter_DTI;

typedef s32 VFnB(void **, s32);
void uBokehFilter_dtor(u8 *arg0_in) { u8 * arg0 = arg0_in;
    s32 temp_r1;
    s32 temp_r4;
    void **temp_r0;

    temp_r1 = LD(s32, arg0, 0x38);
    LDP(s32, arg0, 0) = &data_00b51988;
    if (temp_r1 != 0) {
        nDraw_Resource_release((u8 *)temp_r1);
        LD(s32, arg0, 0x38) = 0;
    }
    if (LD(s32, arg0, 0x3C) != 0) {
        nDraw_Resource_release((u8 *)(LD(s32, arg0, 0x3C)));
        LD(s32, arg0, 0x3C) = 0;
    }
    if (LD(s32, arg0, 0x40) != 0) {
        nDraw_Resource_release((u8 *)(LD(s32, arg0, 0x40)));
        LD(s32, arg0, 0x40) = 0;
    }
    if (LD(s32, arg0, 0x44) != 0) {
        nDraw_Resource_release((u8 *)(LD(s32, arg0, 0x44)));
        LD(s32, arg0, 0x44) = 0;
    }
    if (LD(s32, arg0, 0x6C) != 0) {
        func_0097e030(LD(s32, arg0, 0x6C));
        LD(s32, arg0, 0x6C) = 0;
    }
    temp_r4 = uMultiFilter_dtor_008a3060(arg0);
    temp_r0 = MtDTI_allocator(&uBokehFilter_DTI);
    VCALL(temp_r0, 0xB, VFnB)(temp_r0, temp_r4);
}
