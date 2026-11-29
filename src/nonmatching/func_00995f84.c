/* Not matching yet: equivalent code, a few instructions differ. */
/* name: checkConnection */
#include "types.h"

extern void showErrorMessage();
extern u32 nn_fs_MountExtSaveData();
extern s32 func_00af1d08();
extern s32 func_00af1d3c();
extern u64 func_001030e4();
extern s32 func_00af1d70();
extern s32 func_00af1da4();
extern s32 func_00af1c68();
extern s32 func_00af1ddc();
extern s32 func_00af1e10();
extern s32 func_00af1ca0();

s32 func_00995f84(s32 param_1, u32 param_2, u32 param_3, s32 param_4)
{
    u32 uVar1;
    s32 iVar2;
    u64 uVar3;

    if (param_4 == -1 && param_3 == 0xffffffff) {
        return -12;
    }
    showErrorMessage(param_1, param_3 ^ 0xffffffff, param_3, param_4);
    uVar1 = nn_fs_MountExtSaveData(0x996098, param_2, param_3, param_4);
    if ((s32)uVar1 >= 0) {
        *(u8 *)(param_1 + 0x166) = 1;
        return 0;
    }
    iVar2 = func_00af1d08(uVar1);
    if (iVar2 != 0) {
        iVar2 = func_00af1d3c(uVar1);
        if (iVar2 == 0) {
            return -14;
        }
        uVar3 = func_001030e4(iVar2, param_2);
        if ((s32)uVar3 == 0) {
            return -6;
        }
        return -7;
    }
    iVar2 = func_00af1d70(uVar1);
    if (iVar2 != 0) {
        return -17;
    }
    iVar2 = func_00af1da4(uVar1);
    if (iVar2 != 0) {
        return -18;
    }
    iVar2 = func_00af1c68(uVar1);
    if (iVar2 != 0) {
        return -16;
    }
    iVar2 = func_00af1ddc(uVar1);
    if (iVar2 != 0) {
        iVar2 = func_00af1e10(uVar1);
        if (iVar2 != 0) {
            return -8;
        }
        iVar2 = func_00af1ca0(uVar1);
        if (iVar2 != 0) {
            return -7;
        }
    }
    return -11;
}
