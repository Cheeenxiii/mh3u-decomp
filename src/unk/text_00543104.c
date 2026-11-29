#include "types.h"
#include "ptr.h"

s32 startRequest_0054335c(s32 arg0, s32 arg1, s32 arg2);
extern s32 data_00ca8960;

void func_00543104(u8 *arg0) {
    startRequest_0054335c(data_00ca8960, (s32) (LD(s8, arg0, 6)), 8);
}
