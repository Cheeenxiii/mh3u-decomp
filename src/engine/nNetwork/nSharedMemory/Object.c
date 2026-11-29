#include "types.h"
#include "ptr.h"

void func_003cc0b4();
extern s32 data_00ca8970;

void func_003c96a4(u8 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    if ((LD(u8, arg0, 0x20) != 0) && (arg1 != 0)) {
        func_003cc0b4(data_00ca8970, arg2, arg4, arg3, /* extra? */ arg1);
    }
}
