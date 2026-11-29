#include "types.h"
#include "ptr.h"

s32 sSaveData_beginTask();
void sSaveData_initSaveData_00994d90(u8 *arg0);


s32 func_00995634(u8 *arg0, s32 arg1, s32 arg2, s8 arg3) {
    sSaveData_initSaveData_00994d90(arg0);
    LD(s8, arg0, 0x150) = arg3;
    return sSaveData_beginTask((s32) arg0, 3, arg1, arg2, /* extra? */ 0);
}
