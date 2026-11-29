/* name: destroy */
#include "types.h"
#include "ptr.h"

void **MtDTI_allocator(s32 *);
void func_0097e030(s32);
s32 uEffectCore_dtor_00565094(u8 *);
extern s32 data_00b4ea10;
extern s32 uEffect054_DTI;

typedef s32 VFnB(void **, s32);
void uEffect054_dtor(u8 *arg0_in) { u8 * arg0 = arg0_in;
    s32 temp_r1;
    s32 temp_r4;
    void **temp_r0;

    temp_r1 = LD(s32, arg0, 0x168);
    LDP(s32, arg0, 0) = &data_00b4ea10;
    if (temp_r1 != 0) {
        func_0097e030(temp_r1);
        LD(s32, arg0, 0x168) = 0;
    }
    if (LD(s32, arg0, 0x16C) != 0) {
        func_0097e030(LD(s32, arg0, 0x16C));
        LD(s32, arg0, 0x16C) = 0;
    }
    if (LD(s32, arg0, 0x170) != 0) {
        func_0097e030(LD(s32, arg0, 0x170));
        LD(s32, arg0, 0x170) = 0;
    }
    temp_r4 = uEffectCore_dtor_00565094(arg0);
    temp_r0 = MtDTI_allocator(&uEffect054_DTI);
    VCALL(temp_r0, 0xB, VFnB)(temp_r0, temp_r4);
}
