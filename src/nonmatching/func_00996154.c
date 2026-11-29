/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 fatalPrintf_00107298(s32 *, s32 *);
s32 nn_fs_CommitSaveData(s32 *);
s32 unlock_005a9774(s32, s32 *);
s32 sSaveData_initSaveData_00994d90();
s32 func_00af1d08(s32);
extern s32 data_00b14bc4;
extern s32 data_00d932f8;
extern s32 func_009961a4;
extern s32 func_009961b4;

s32 func_00996154(s32 arg1) {
    s32 temp_r0;
    s32 temp_r0_2;

    if (arg1 != 0) {
        sSaveData_initSaveData_00994d90();
    }
    temp_r0 = nn_fs_CommitSaveData(&func_009961a4);
    temp_r0_2 = temp_r0 & 0x80000000;
    if (!(temp_r0_2 & 0x80000000)) {
        return temp_r0_2;
    }
    if (func_00af1d08(temp_r0) != 0) {
        return fatalPrintf_00107298(&data_00d932f8, &data_00b14bc4);
    }
    return unlock_005a9774(temp_r0, &func_009961b4);
}
