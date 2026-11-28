#include "types.h"

s32 forEachReverse(u8 *, s32 *, s32, s32);
extern s32 data_00b76d34;
extern s32 func_00952e38;
extern s32 func_009531e8;

s32 **rPopData_PopGrpData_dtor_00952408(s32 **arg0) {
    *arg0 = &data_00b76d34;
    forEachReverse((u8 *)arg0 + 0x1c8, &func_00952e38, 0x14, 8);
    forEachReverse((u8 *)arg0 + 8, &func_009531e8, 0x38, 8);
    return arg0;
}
