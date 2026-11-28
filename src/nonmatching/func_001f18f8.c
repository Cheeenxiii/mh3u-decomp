/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 nCollision_cGeometryJointGroup_setID(u8 *, s32);
s32 getValueByIndex(s32, s32);
s32 getItem_0015a4b0(s32, s32);
s32 nCollision_cGeometryJointGroup_vf28(u8 *, s32, s32, s32, s32);

void func_001f18f8(u8 *arg0) {
    s32 temp_r0;
    s32 temp_r6;
    s32 var_r0;

    temp_r0 = (*(s32 *)((u8 *)(arg0) + 0x30));
    if (temp_r0 != 0) {
        if ((*(u8 *)((u8 *)(arg0) + 0xC4)) != 0) {
            var_r0 = getValueByIndex(temp_r0, (*(s32 *)((u8 *)(arg0) + 0xBC)));
        } else {
            var_r0 = getItem_0015a4b0(temp_r0, (*(s32 *)((u8 *)(arg0) + 0xC0)));
        }
        if (var_r0 != 0) {
            temp_r6 = (*(s32 *)((u8 *)((arg0 + 0x38)) + 0x64));
            nCollision_cGeometryJointGroup_vf28(arg0 + 0x38, var_r0, 1, 1, 1);
            nCollision_cGeometryJointGroup_setID(arg0 + 0x38, temp_r6);
        }
    }
}
