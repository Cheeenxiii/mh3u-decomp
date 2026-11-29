/* Not matching yet: equivalent code, a few instructions differ. */
/* name: initSaveData */
#include "types.h"
#include "game/sSaveData.h"

s32 nn_fs_FormatSaveData(s32, s32, s32);
void func_00995ed8(u8 *);
s32 func_00af1cd4(u32);
s32 lock_0010b740(u8 *);
s32 fatalPrintf_00107298(s32 *, s32 *);
void sSaveData_releaseFile(u8 *);
s32 signal(u8 *);
s32 unlock_005a9774(s32, s32 *);
extern s32 data_00b14cb8;
extern s32 data_00d932f8;
extern s32 func_00994cdc;

void sSaveData_initSaveData(u8 *arg0) {
    s32 temp_r0;
    s32 var_r5;

    var_r5 = 0;
    func_00995ed8(arg0);
    temp_r0 = nn_fs_FormatSaveData(0x20, 0x20, 1);
    if (temp_r0 < 0) {
        if (func_00af1cd4(temp_r0) != 0) {
            fatalPrintf_00107298(&data_00d932f8, &data_00b14cb8);
        } else {
            unlock_005a9774(temp_r0, &func_00994cdc);
        }
        var_r5 = -0xD;
    }
    sSaveData_releaseFile(arg0);
    lock_0010b740(arg0 + 0x168);
    (*(s8 *)((u8 *)(arg0) + 0x148)) = 0;
    signal(arg0 + 0x168);
    lock_0010b740(arg0 + 0x168);
    (*(s32 *)((u8 *)(arg0) + 0x14C)) = var_r5;
    signal(arg0 + 0x168);
}
