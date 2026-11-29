/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

u8 * MtDTI_allocator(u8 *arg0, u8 *);
void func_0097e030(s32 arg0);
extern s32 data_00b4ff18;
extern s32 data_00b57838;
extern u8 uCnsJointOffset_DTI;

typedef s32 VFnB(u8 *, u8 *);
void uCnsJointOffset_dtor(u8 *self) {
    s32 temp_r0;
    u8 *temp_r0_2;

    temp_r0 = LD(s32, self, 0x9C);
    LDP(s32, self, 0) = &data_00b57838;
    if (temp_r0 != 0) {
        func_0097e030(temp_r0);
        LD(s32, self, 0x9C) = 0;
    }
    LDP(s32, self, 0) = &data_00b4ff18;
    temp_r0_2 = MtDTI_allocator(&uCnsJointOffset_DTI, self);
    VCALL(temp_r0_2, 0xB, VFnB)(temp_r0_2, self);
}
