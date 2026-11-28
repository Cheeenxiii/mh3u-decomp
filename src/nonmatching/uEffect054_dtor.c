/* Not matching yet: equivalent code, a few instructions differ. */
/* name: destroy */
#include "types.h"

void **MtDTI_allocator(s32 *);
void func_0097e030(s32);
s32 uEffectCore_dtor_00565094(u8 *);
extern s32 data_00b4ea10;
extern s32 uEffect054_DTI;

void uEffect054_dtor(u8 *arg0) {
    s32 temp_r1;
    s32 temp_r4;
    void **temp_r0;

    temp_r1 = (*(s32 *)((u8 *)(arg0) + 0x168));
    (*(s32 **)((u8 *)(arg0) + 0)) = &data_00b4ea10;
    if (temp_r1 != 0) {
        func_0097e030(temp_r1);
        (*(s32 *)((u8 *)(arg0) + 0x168)) = 0;
    }
    if ((*(s32 *)((u8 *)(arg0) + 0x16C)) != 0) {
        func_0097e030(*(s32 *)((u8 *)(arg0) + 0x16C));
        (*(s32 *)((u8 *)(arg0) + 0x16C)) = 0;
    }
    if ((*(s32 *)((u8 *)(arg0) + 0x170)) != 0) {
        func_0097e030(*(s32 *)((u8 *)(arg0) + 0x170));
        (*(s32 *)((u8 *)(arg0) + 0x170)) = 0;
    }
    temp_r4 = uEffectCore_dtor_00565094(arg0);
    temp_r0 = MtDTI_allocator(&uEffect054_DTI);
    (*(s32 (**)(void **, s32))((u8 *)(*temp_r0) + 0x2C))(temp_r0, temp_r4);
}
