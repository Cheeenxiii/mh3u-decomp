/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

void func_003ae1e0(u8 *self, s32 arg1, s32 arg2);
u32 strlen_00105564(const char *s);
void uID_vf53(u8 *self);
extern P(void *) data_00c406a0;

typedef s8 *VFn23(void **, s32, s32);
typedef s32 VFn16(u8 *);
void uIDLobbyShoQueOrder6_vf53(u8 *self) {
    s8 *temp_r0;
    s8 *temp_r0_2;
    s8 *temp_r0_3;
    s8 *temp_r0_4;
    s8 *temp_r0_5;
    s8 *temp_r0_6;
    s8 *temp_r0_7;
    u8 *temp_r6;
    u8 *temp_r6_2;
    u8 *temp_r6_3;
    u8 *temp_r6_4;
    u8 *temp_r6_5;
    u8 *temp_r6_6;
    u8 *temp_r6_7;

    temp_r0 = VCALL(data_00c406a0, 0x23, VFn23)(data_00c406a0, 0x2E, 0x138);
    temp_r6 = LDP(u8, self, 0x1EC);
    if (temp_r0 != NULL) {
        func_003ae1e0(temp_r6, (s32) temp_r0, (s32) strlen_00105564(temp_r0));
    } else {
        VCALL(temp_r6, 0x16, VFn16)(temp_r6);
    }
    temp_r0_2 = VCALL(data_00c406a0, 0x23, VFn23)(data_00c406a0, 0x2E, 0x139);
    temp_r6_2 = LDP(u8, self, 0x1F0);
    if (temp_r0_2 != NULL) {
        func_003ae1e0(temp_r6_2, (s32) temp_r0_2, (s32) strlen_00105564(temp_r0_2));
    } else {
        VCALL(temp_r6_2, 0x16, VFn16)(temp_r6_2);
    }
    temp_r0_3 = VCALL(data_00c406a0, 0x23, VFn23)(data_00c406a0, 0x2E, 0x13A);
    temp_r6_3 = LDP(u8, self, 0x1F4);
    if (temp_r0_3 != NULL) {
        func_003ae1e0(temp_r6_3, (s32) temp_r0_3, (s32) strlen_00105564(temp_r0_3));
    } else {
        VCALL(temp_r6_3, 0x16, VFn16)(temp_r6_3);
    }
    temp_r0_4 = VCALL(data_00c406a0, 0x23, VFn23)(data_00c406a0, 0x2E, 0x13B);
    temp_r6_4 = LDP(u8, self, 0x1F8);
    if (temp_r0_4 != NULL) {
        func_003ae1e0(temp_r6_4, (s32) temp_r0_4, (s32) strlen_00105564(temp_r0_4));
    } else {
        VCALL(temp_r6_4, 0x16, VFn16)(temp_r6_4);
    }
    temp_r0_5 = VCALL(data_00c406a0, 0x23, VFn23)(data_00c406a0, 0x2E, 0x13C);
    temp_r6_5 = LDP(u8, self, 0x208);
    if (temp_r0_5 != NULL) {
        func_003ae1e0(temp_r6_5, (s32) temp_r0_5, (s32) strlen_00105564(temp_r0_5));
    } else {
        VCALL(temp_r6_5, 0x16, VFn16)(temp_r6_5);
    }
    temp_r0_6 = VCALL(data_00c406a0, 0x23, VFn23)(data_00c406a0, 0x2E, 0x13D);
    temp_r6_6 = LDP(u8, self, 0x20C);
    if (temp_r0_6 != NULL) {
        func_003ae1e0(temp_r6_6, (s32) temp_r0_6, (s32) strlen_00105564(temp_r0_6));
    } else {
        VCALL(temp_r6_6, 0x16, VFn16)(temp_r6_6);
    }
    temp_r0_7 = VCALL(data_00c406a0, 0x23, VFn23)(data_00c406a0, 0x2E, 0x13E);
    temp_r6_7 = LDP(u8, self, 0x214);
    if (temp_r0_7 != NULL) {
        func_003ae1e0(temp_r6_7, (s32) temp_r0_7, (s32) strlen_00105564(temp_r0_7));
    } else {
        VCALL(temp_r6_7, 0x16, VFn16)(temp_r6_7);
    }
    uID_vf53(self);
}
