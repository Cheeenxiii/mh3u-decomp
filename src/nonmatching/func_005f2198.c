/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

void func_00256c74(u8 *self, s32 arg1);
void func_002578bc(u8 *arg0);
u8 * func_005242e0(u8 *arg0);
u8 * func_005242f0(u8 *arg0);
void func_00525654(u8 *arg0);
void func_005d2384(s32 arg0);
void func_005d3ba8(u8 *self, s32 arg1);
void func_005dc084(s32 arg0, u8 *arg1);
void resetState(s32 arg0, s32 arg1);
extern P(u8) data_00c3b978;
extern P(u8) data_00c3b9cc;
extern P(u8) data_00c406a0;

typedef s32 VFn24(u8 *, s32, u8 *);
typedef s32 VFn36(void *);
void func_005f2198(u8 *arg0) {
    u8 *temp_r0_2;
    u8 *temp_r0_3;
    u8 *temp_r4;
    u8 *temp_r0;

    temp_r4 = arg0 + 0x5000;
    LD(s8, temp_r4, 0x690) = 0xA;
    func_005d3ba8(arg0, 1);
    LD(s8, data_00c3b978, 0xBD) = 0;
    func_002578bc(data_00c3b9cc);
    temp_r0 = LDP(void, data_00c3b9cc, 0x14);
    if (temp_r0 != NULL) {
        LD(s8, temp_r0, 0x8E2) = 0;
    }
    func_00256c74(data_00c3b9cc, 0);
    VCALL(data_00c406a0, 0x24, VFn24)(data_00c406a0, 0, data_00c3b9cc);
    func_00525654(data_00c406a0);
    temp_r0_2 = func_005242f0(data_00c406a0);
    if (temp_r0_2 != NULL) {
        resetState((s32) temp_r0_2, 0);
    }
    temp_r0_3 = func_005242e0(data_00c406a0);
    if (temp_r0_3 != NULL) {
        VCALL(temp_r0_3, 0x36, VFn36)(temp_r0_3);
    }
    func_005dc084((s32) arg0, temp_r4 + 0x690);
    func_005d2384((s32) arg0);
}
