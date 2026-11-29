/* Not matching yet: equivalent code, a few instructions differ. */
/* name: releaseGame */
#include "types.h"

void func_008f4f5c(int param_1, int *param_2, u32 param_3, int *param_4);
void func_002c206c(s32 arg0);
void func_00525654(u8 *arg0);
s32 func_00a2e6d8(u8 *arg0);
s32 resetGame(s32);
extern void **data_00c406a0;

void release_005f0aa0(s32 arg0) {
    s32 var_r0;
    s32 var_r0_2;
    s32 var_z;
    s32 var_z_2;
    void **temp_r0;
    u8 *temp_r4;

    temp_r4 = (u8 *)arg0 + 0x8C00 + 0xEC;
    if ((*(s32 *)(temp_r4 + 0x4C)) != 0) {
        var_r0 = func_00a2e6d8(temp_r4 + 0x4C);
        var_z = var_r0 == 0;
        if (var_r0 != 0) {
            var_r0 = (*(s32 *)(temp_r4 + 0x4C));
            var_z = var_r0 == 0;
        } else {
            (*(s32 *)(temp_r4 + 0x4C)) = 0;
        }
        if (!var_z) {
            func_008f4f5c(var_r0, 0, 4, 0);
            func_002c206c((*(s32 *)(temp_r4 + 0x4C)));
        }
    }
    if ((*(s32 *)(temp_r4 + 0x48)) != 0) {
        var_r0_2 = func_00a2e6d8(temp_r4 + 0x48);
        var_z_2 = var_r0_2 == 0;
        if (var_r0_2 != 0) {
            var_r0_2 = (*(s32 *)(temp_r4 + 0x48));
            var_z_2 = var_r0_2 == 0;
        } else {
            (*(s32 *)(temp_r4 + 0x48)) = 0;
        }
        if (!var_z_2) {
            func_008f4f5c(var_r0_2, 0, 4, 0);
        }
    }
    temp_r0 = data_00c406a0 + 0x378;
    if (temp_r0 != NULL) {
        (*(s8 *)((u8 *)(temp_r0) + 0x1B)) = 0;
    }
    resetGame(arg0);
    func_005247c0(data_00c406a0);
    func_00525654((u8 *)data_00c406a0);
    (*(s32 (**)(void **, s32))((u8 *)(*data_00c406a0) + 0x90))(data_00c406a0, 0);
}
