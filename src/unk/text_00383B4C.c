#include "types.h"
#include "ptr.h"

void func_0052571c(u8 *self);
void func_005269dc(u8 *self);
void func_00527040(u8 *);
void func_00527a4c(u8 *self, s32 arg1, s32 arg2);
void func_005d39e0(u8 *self, s32 arg1);
void func_005d8058(s32 arg0, s32 arg1);
void func_005de4f8(s32 arg0, s32 arg1);
void func_0060e920(s32 arg0, s32 arg1);
extern P(u8) data_00c406a0;
extern s32 data_00c406c0;

typedef s32 VFn17(void *);
typedef s32 VFn1C(u8 *, s32);
void release_00383b4c(u8 *arg0) {
    s32 var_r4;
    s32 var_r4_2;
    void **temp_r0;
    void **temp_r0_2;

    func_0052571c(data_00c406a0);
    func_00527040(data_00c406a0);
    func_005269dc(data_00c406a0);
    func_005d8058(data_00c406c0, 0);
    func_005d39e0((u8 *) data_00c406c0, 0);
    func_005de4f8(data_00c406c0, 0);
    var_r4 = 0;
    do {
        temp_r0 = LDP(void *, arg0 + (var_r4 * 4), 0x214);
        if (temp_r0 != NULL) {
            VCALL(temp_r0, 0x17, VFn17)(temp_r0);
        }
        var_r4 += 1;
    } while (var_r4 < 2);
    var_r4_2 = 0;
    do {
        temp_r0_2 = LDP(void *, arg0 + (var_r4_2 * 4), 0x21C);
        if (temp_r0_2 != NULL) {
            VCALL(temp_r0_2, 0x17, VFn17)(temp_r0_2);
        }
        var_r4_2 += 1;
    } while (var_r4_2 < 4);
    func_0060e920(data_00c406c0, 0);
    func_00527a4c(data_00c406a0, 1, 0);
    VCALL(arg0, 0x1C, VFn1C)(arg0, 0);
    LD(s8, arg0, 0x619) = 0;
}
