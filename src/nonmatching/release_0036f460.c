/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

void func_00535f7c(u8 *self, u8 *arg1, s32 arg2);
void setGraphicsMode(s32 arg0, s32 arg1);
void uIDCockpitItem_setId(u8 *arg0, s32 arg1, s32 arg2);
s64 updateState_0054937c(u8 *arg0, f32 farg0);
typedef s32 VFn16(void *);
void release_0036f460(u8 *arg0, s32 arg1, s32 arg2) {
    u8 *temp_r0_5;
    u8 *temp_r1;
    u8 *temp_r1_2;
    void **temp_r0;
    void **temp_r0_2;
    void **temp_r0_3;
    void **temp_r0_4;

    temp_r1 = LDP(u8, arg0, 0x37C);
    if (temp_r1 != NULL) {
        func_00535f7c(arg0, temp_r1, 0);
    }
    temp_r1_2 = LDP(u8, arg0, 0x388);
    if (temp_r1_2 != NULL) {
        func_00535f7c(arg0, temp_r1_2, 0);
    }
    temp_r0 = LDP(void *, arg0, 0x3AC);
    if (temp_r0 != NULL) {
        VCALL(temp_r0, 0x16, VFn16)(temp_r0);
    }
    temp_r0_2 = LDP(void *, arg0, 0x3B0);
    if (temp_r0_2 != NULL) {
        VCALL(temp_r0_2, 0x16, VFn16)(temp_r0_2);
    }
    temp_r0_3 = LDP(void *, arg0, 0x3B4);
    if (temp_r0_3 != NULL) {
        VCALL(temp_r0_3, 0x16, VFn16)(temp_r0_3);
    }
    temp_r0_4 = LDP(void *, arg0, 0x3C0);
    if (temp_r0_4 != NULL) {
        VCALL(temp_r0_4, 0x16, VFn16)(temp_r0_4);
    }
    if (LD(s32, arg0, 0x488) != 0) {
        temp_r0_5 = LDP(u8, arg0, 0x3E4);
        if (temp_r0_5 != NULL) {
            uIDCockpitItem_setId(temp_r0_5, 0, 0);
        }
        LD(s32, arg0, 0x488) = 0;
        updateState_0054937c(arg0, 0.0f);
    }
    setGraphicsMode((s32) arg0, 0);
}
