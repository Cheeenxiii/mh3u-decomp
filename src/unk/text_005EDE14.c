#include "types.h"

extern u8 *data_00c42554;
s32 func_001624cc(s32, s32);
extern s32 data_00ca8920;

s32 func_005ede14(s32 arg0, s32 arg1) {
    if (((*(u8 *)((u8 *)(data_00c42554) + 0xED)) == 0x1A) && (arg1 == 1)) {
        return 1;
    }
    return 0;
}

s32 isAllReady(u8 *arg0) {
    if (((*(u16 *)((u8 *)(arg0) + 0x4DB2)) == 0) && (func_001624cc(data_00ca8920, 0) != 1) && (func_001624cc(data_00ca8920, 0) != 2) && (func_001624cc(data_00ca8920, 1) != 1) && (func_001624cc(data_00ca8920, 1) != 2) && (func_001624cc(data_00ca8920, 2) != 1) && (func_001624cc(data_00ca8920, 2) != 2) && (func_001624cc(data_00ca8920, 3) != 1) && (func_001624cc(data_00ca8920, 3) != 2)) {
        return 0;
    }
    return 1;
}
