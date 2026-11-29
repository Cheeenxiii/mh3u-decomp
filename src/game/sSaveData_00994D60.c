#include "types.h"
#include "ptr.h"

s32 sSaveData_beginTask();
void sSaveData_initSaveData_00994d90(u8 *arg0);
s32 func_00994d60(u8 *arg0) {
    sSaveData_initSaveData_00994d90(arg0);
    LD(s8, arg0, 0x150) = 0;
    return sSaveData_beginTask((s32) arg0, 4, 0, 0, /* extra? */ 0);
}
