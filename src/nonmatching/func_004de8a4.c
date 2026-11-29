/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

void func_00294fe4(u8 *self, s32 arg1);
s64 handleKeyInput(s32 arg0, s32 arg1);
void setFlags_00535d70(u8 *self, u8 *arg1, s32 arg2);
s32 func_003ae1e0(u8 *, s64, s32);
s32 strlen_00105564();
extern P(void *) data_00c406a0;
extern s32 data_00c406c0;
extern s32 data_00c43360;

typedef s64 VFn23(void **, s32, s32);
void func_004de8a4(u8 *arg0) {
    s32 var_r4;
    s32 var_r4_2;
    s64 temp_r4;
    s64 temp_r8;
    u8 *temp_r6;

    var_r4 = 0;
    do {
        setFlags_00535d70(arg0, LDP(u8, arg0 + (var_r4 * 4), 0x504), 0);
        var_r4 += 1;
    } while (var_r4 < 0x16);
    temp_r6 = (u8 *) (data_00c43360 + 0x5C00 + 0x23C);
    if (temp_r6 != NULL) {
        setFlags_00535d70(arg0, LDP(u8, arg0, 0x504), 1);
        var_r4_2 = 0;
        if ((s32) (LD(u8, temp_r6, 0x1C)) > 0) {
            do {
                temp_r8 = handleKeyInput(data_00c406c0, (s32) (u16) (var_r4_2 + 0x14));
                func_003ae1e0(LDP(u8, arg0 + (var_r4_2 * 4), 0x4F8), temp_r8, strlen_00105564());
                var_r4_2 += 1;
            } while ((s32) (LD(u8, temp_r6, 0x1C)) > var_r4_2);
        }
        temp_r4 = VCALL(data_00c406a0, 0x23, VFn23)(data_00c406a0, 0x67, 0x39);
        func_003ae1e0(LDP(u8, arg0, 0x504), temp_r4, strlen_00105564());
        func_00294fe4(LDP(u8, arg0 + 0x400, 0x104), 0xA);
    }
}
