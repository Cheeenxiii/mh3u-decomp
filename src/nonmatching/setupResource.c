/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

void func_00535fa8(u8 *self, s32 arg1, s32 arg2);
void setFlags_00535d70(u8 *self, u8 *arg1, s32 arg2);
s32 func_003ae1e0(u8 *, s32, s32);
s32 strlen_00105564();
extern P(void *) data_00c406a0;

typedef s32 VFn23(void **, s32, s32);
typedef s32 VFn16(u8 *);
void setupResource(u8 *arg0) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r0_3;
    u8 *temp_r6;
    u8 *temp_r6_2;
    u8 *temp_r6_3;

    temp_r0 = VCALL(data_00c406a0, 0x23, VFn23)(data_00c406a0, 0x67, 0x64);
    temp_r6 = LDP(u8, arg0, 0x1EC);
    if (temp_r0 != 0) {
        func_003ae1e0(temp_r6, temp_r0, strlen_00105564());
    } else {
        VCALL(temp_r6, 0x16, VFn16)(temp_r6);
    }
    temp_r0_2 = VCALL(data_00c406a0, 0x23, VFn23)(data_00c406a0, 0x67, 0x65);
    temp_r6_2 = LDP(u8, arg0, 0x1F0);
    if (temp_r0_2 != 0) {
        func_003ae1e0(temp_r6_2, temp_r0_2, strlen_00105564());
    } else {
        VCALL(temp_r6_2, 0x16, VFn16)(temp_r6_2);
    }
    temp_r0_3 = VCALL(data_00c406a0, 0x23, VFn23)(data_00c406a0, 0x67, 0x66);
    temp_r6_3 = LDP(u8, arg0, 0x1F4);
    if (temp_r0_3 != 0) {
        func_003ae1e0(temp_r6_3, temp_r0_3, strlen_00105564());
    } else {
        VCALL(temp_r6_3, 0x16, VFn16)(temp_r6_3);
    }
    setFlags_00535d70(arg0, LDP(u8, arg0, 0x1F4), 1);
    setFlags_00535d70(arg0, LDP(u8, arg0, 0x1FC), 1);
    func_00535fa8(arg0, 0x13F, 1);
    func_00535fa8(arg0, 0x140, 1);
}
