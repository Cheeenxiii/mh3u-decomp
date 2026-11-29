#include "types.h"
#include "ptr.h"
#include "game/uEffect006.h"

void func_0097e030(s32);
s32 func_0010ffb0(s32, s32 *);
void **MtDTI_allocator(s32 *);
s32 uEffectCore_dtor_00565094(u8 *);
extern s32 data_00b4dad8;
extern void func_001a50b8(void);
extern s32 uEffect006_DTI;
extern s32 uEffect006_LensFlareParam_DTI;

typedef s32 VFnB(void **, s32);
void uEffect006_dtor(u8 *arg0_in) { u8 * arg0 = arg0_in;
    s32 temp_r0;
    s32 temp_r1;
    s32 temp_r4;
    s32 temp_r5;
    void **temp_r0_2;
    void **temp_r0_3;

    temp_r1 = LD(s32, arg0, 0x124);
    LDP(s32, arg0, 0) = &data_00b4dad8;
    if (temp_r1 != 0) {
        func_0097e030(temp_r1);
        LD(s32, arg0, 0x124) = 0;
    }
    temp_r0 = LD(s32, arg0, 0x128);
    if (temp_r0 != 0) {
        temp_r5 = func_0010ffb0(temp_r0, (s32 *)&func_001a50b8);
        temp_r0_2 = MtDTI_allocator(&uEffect006_LensFlareParam_DTI);
        VCALL(temp_r0_2, 0xB, VFnB)(temp_r0_2, temp_r5);
        LD(s32, arg0, 0x128) = 0;
    }
    temp_r4 = uEffectCore_dtor_00565094(arg0);
    temp_r0_3 = MtDTI_allocator(&uEffect006_DTI);
    VCALL(temp_r0_3, 0xB, VFnB)(temp_r0_3, temp_r4);
}
