#include "types.h"
#include "ptr.h"

extern s32 data_00b50af4;
extern s32 data_00b50be4;
extern s32 data_00ca0568;

void func_00284090(u8 *arg0) {
    LD(s32, arg0, 4) = 5;
    LDP(s32, arg0, 0) = &data_00b50af4;
    LD(s32, arg0, 8) = (s32) data_00ca0568;
    LDP(s32, arg0, 0) = &data_00b50be4;
}
