#include "types.h"

s32 sSaveData_checkSaveData();
s32 sSaveData_save(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    return sSaveData_checkSaveData(arg0, 1, arg2, arg3, /* extra? */ 1);
}
