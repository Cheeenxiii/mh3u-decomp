#include "types.h"

s32 **func_003c5668();
extern s32 data_00b50408;
extern s8 data_00c9f1d0;

s32 **func_002726b8(void) {
    s32 **p = func_003c5668();
    *p = &data_00b50408;
    data_00c9f1d0 = 0;
    return p;
}
