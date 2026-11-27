#include "types.h"

s32 func_0088db98(s32, s32, s32, s32 *);
extern s32 data_00beb6d0;

s32 func_0082b9a8(s32 arg0, s32 arg1) {
    s32 sp0;

    sp0 = 0;
    if (func_0088db98(data_00beb6d0, arg0, arg1, &sp0) != 0) {
        return sp0;
    }
    return -1;
}
