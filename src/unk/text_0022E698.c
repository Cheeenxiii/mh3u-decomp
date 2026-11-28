#include "types.h"

extern s32 data_00b8554c;

s32 func_0022e698(u32 arg0, s32 arg1) {
    if ((arg0 < 4U) && (arg1 >= 0) && (arg1 < 3) && (data_00b8554c != 0)) {
        return data_00b8554c + (arg0 * 0x1A4) + (arg1 * 0x8C);
    }
    return 0;
}
