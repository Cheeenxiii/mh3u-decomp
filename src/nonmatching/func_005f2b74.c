/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

void func_00256c74(u8 *self, s32 arg1);
void func_00371858(u8 *arg0);
u8 * func_005242e0(u8 *arg0);
u8 * func_005242f0(u8 *arg0);
void func_005d3ba8(u8 *self, s32 arg1);
void resetState(s32 arg0, s32 arg1);
void uIDCommonPauch_initPouch(s32 arg0);
extern P(u8) data_00c3b9cc;
extern P(u8) data_00c406a0;

typedef s32 VFn36(void *);
typedef s32 VFn24(u8 *, s32);
void func_005f2b74(u8 *arg0) {
    u8 *temp_r0;
    u8 *temp_r0_2;
    u8 *temp_r0_3;

    LD(s8, arg0, 0x4E10) = 4;
    func_005d3ba8(arg0, 1);
    func_00256c74(data_00c3b9cc, 0);
    temp_r0 = func_005242e0(data_00c406a0);
    if (temp_r0 != NULL) {
        func_00371858(temp_r0);
        uIDCommonPauch_initPouch((s32) temp_r0);
    }
    temp_r0_2 = func_005242f0(data_00c406a0);
    if (temp_r0_2 != NULL) {
        resetState((s32) temp_r0_2, 0);
    }
    temp_r0_3 = func_005242e0(data_00c406a0);
    if (temp_r0_3 != NULL) {
        VCALL(temp_r0_3, 0x36, VFn36)(temp_r0_3);
    }
    VCALL(data_00c406a0, 0x24, VFn24)(data_00c406a0, 0);
}
