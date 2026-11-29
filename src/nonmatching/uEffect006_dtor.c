/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "game/uEffect006.h"

void func_0097e030(s32);
s32 func_0010ffb0(s32, s32 *);
void **MtDTI_allocator(s32 *);
s32 uEffectCore_dtor_00565094(u8 *);
extern s32 data_00b4dad8;
extern void func_001a50b8(void);
extern s32 uEffect006_DTI;
extern s32 uEffect006_LensFlareParam_DTI;

void uEffect006_dtor(u8 *arg0) {
    s32 temp_r0;
    s32 temp_r1;
    s32 temp_r4;
    s32 temp_r5;
    void **temp_r0_2;
    void **temp_r0_3;

    temp_r1 = (*(s32 *)((u8 *)(arg0) + 0x124));
    (*(s32 **)((u8 *)(arg0) + 0)) = &data_00b4dad8;
    if (temp_r1 != 0) {
        func_0097e030(temp_r1);
        (*(s32 *)((u8 *)(arg0) + 0x124)) = 0;
    }
    temp_r0 = (*(s32 *)((u8 *)(arg0) + 0x128));
    if (temp_r0 != 0) {
        temp_r5 = func_0010ffb0(temp_r0, (s32 *)&func_001a50b8);
        temp_r0_2 = MtDTI_allocator(&uEffect006_LensFlareParam_DTI);
        (*(s32 (**)(void **, s32))((u8 *)(*temp_r0_2) + 0x2C))(temp_r0_2, temp_r5);
        (*(s32 *)((u8 *)(arg0) + 0x128)) = 0;
    }
    temp_r4 = uEffectCore_dtor_00565094(arg0);
    temp_r0_3 = MtDTI_allocator(&uEffect006_DTI);
    (*(s32 (**)(void **, s32))((u8 *)(*temp_r0_3) + 0x2C))(temp_r0_3, temp_r4);
}
