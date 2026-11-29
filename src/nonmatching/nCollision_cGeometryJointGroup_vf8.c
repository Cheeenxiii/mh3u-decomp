/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

s32 checkInput(u8 *arg0, s32 arg1);
s32 nCollision_cGeometryJointGroup_setID(u8 *arg0, s32 arg1, s32 arg2, s32 arg3);

extern void func_00141d00(u8 *self);
typedef s32 VFnD(u8 *, s32);
void nCollision_cGeometryJointGroup_vf8(u8 *self, s32 arg1, s32 arg2, s32 arg3) {
    s32 temp_r0_2;
    u8 *temp_r0_3;
    u8 *temp_r0;
    u8 *temp_r1;

    temp_r0 = LDP(void, self, 0x64);
    if (temp_r0 != NULL) {
        temp_r0_2 = LD(s32, temp_r0, 4) & 7;
        if ((temp_r0_2 != 2) && (temp_r0_2 != 1)) {
            nCollision_cGeometryJointGroup_setID(self, 0, arg2, arg3);
        }
    }
    temp_r1 = LDP(void, self, 0x64);
    if ((temp_r1 != NULL) && (temp_r0_3 = LDP(u8, self, 0x74), (temp_r0_3 != NULL))) {
        VCALL(self, 0xD, VFnD)(self, checkInput(temp_r0_3, (s32) temp_r1));
    }
    func_00141d00(self);
}
