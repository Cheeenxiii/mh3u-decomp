#include "types.h"
#include "ptr.h"

extern s32 data_00c9f390;

s32 func_00537cf4(s32 arg0) {
    LD(s32, &data_00c9f390, 4) = arg0;
    if (arg0 == 0) {
        return 1;
    }
    return 0;
}
