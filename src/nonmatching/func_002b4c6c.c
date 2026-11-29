/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

s32 func_005dbc2c(u8 *self, s32 arg1);
void uIDCockpitItem_setId(u8 *arg0, s32 arg1, s32 arg2);
s32 func_00323098(void **, s32, s32);
s32 strlen_00105564();
extern P(void *) data_00c406a0;
extern P(u8) data_00c406c0;

typedef s32 VFn23(void **, s32, s32);
typedef s32 VFn17(void **);
void func_002b4c6c(u8 *arg0, u8 *arg1) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r0_3;
    s32 var_r1;
    u8 *temp_r4;
    void **temp_r6;
    void **temp_r6_2;
    void **temp_r6_3;

    temp_r6 = LDP(void *, arg0, 0x2A8);
    if (temp_r6 != NULL) {
        temp_r0 = VCALL(data_00c406a0, 0x23, VFn23)(data_00c406a0, 0x67, 0x31F);
        if (temp_r0 != 0) {
            func_00323098(temp_r6, temp_r0, strlen_00105564());
        } else {
            VCALL(temp_r6, 0x17, VFn17)(temp_r6);
        }
    }
    temp_r6_2 = LDP(void *, arg0, 0x2AC);
    if (temp_r6_2 != NULL) {
        temp_r0_2 = VCALL(data_00c406a0, 0x23, VFn23)(data_00c406a0, 0x67, 0x320);
        if (temp_r0_2 != 0) {
            func_00323098(temp_r6_2, temp_r0_2, strlen_00105564());
        } else {
            VCALL(temp_r6_2, 0x17, VFn17)(temp_r6_2);
        }
    }
    temp_r6_3 = LDP(void *, arg0, 0x2B0);
    if (temp_r6_3 != NULL) {
        temp_r0_3 = VCALL(data_00c406a0, 0x23, VFn23)(data_00c406a0, 0x67, 0x321);
        if (temp_r0_3 != 0) {
            func_00323098(temp_r6_3, temp_r0_3, strlen_00105564());
        } else {
            VCALL(temp_r6_3, 0x17, VFn17)(temp_r6_3);
        }
    }
    temp_r4 = LDP(u8, arg0, 0x250);
    if (temp_r4 == NULL) {
        return;
    }
    if (func_005dbc2c(data_00c406c0, LD(s32, arg1, 0x88)) != 0) {
        var_r1 = 0;
    } else {
        var_r1 = 0x14;
    }
    uIDCockpitItem_setId(temp_r4, var_r1, 0);
}
