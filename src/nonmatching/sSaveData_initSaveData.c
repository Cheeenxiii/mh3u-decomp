/* Not matching yet: equivalent code, a few instructions differ. */
/* name: initSaveData */

#include "types.h"
#include "game/sSaveData.h"

s32 func_004e04a4(s32, s32, s32);
void func_00995ed8(u8 *arg0);
s32 func_00af1cd4(u32 id);
s32 lock_0010b740(u8 *);
s32 printLog(s32 *, s32 *);
void sSaveData_releaseFile(u8 *arg0);
s32 signal(u8 *);
s32 unlock_005a9774(s32, s32 *);
extern s32 data_00b14cb8;
extern s32 data_00d932f8;
extern s32 func_00994cdc;

s32 sSaveData_initSaveData(sSaveData *this) {
    s32 temp_r0;
    s32 var_r5 = 0;
    u8 var_r6 = 0;

    func_00995ed8((u8 *)this);
    temp_r0 = func_004e04a4((s32)this, 0x20, 1);
    if ((s32)(temp_r0 & 0x80000000) < 0) {
        if (func_00af1cd4((u32)temp_r0) != 0) {
            printLog(&data_00b14cb8, &data_00d932f8);
        } else {
            unlock_005a9774(0, (s32 *)"FromVF");
        }
        var_r5 = -0xD;
    }

    sSaveData_releaseFile((u8 *)this);
    lock_0010b740((u8 *)this + 0x168);
    ((u8 *)this)[0x148] = var_r6;
    signal((u8 *)this + 0x168);
    lock_0010b740((u8 *)this + 0x168);
    *(s32 *)((u8 *)this + 0x14C) = var_r5;
    return signal((u8 *)this + 0x168);
}
