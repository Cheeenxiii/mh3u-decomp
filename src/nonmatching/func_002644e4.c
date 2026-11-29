/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_00590c80(s32 arg0, s32 arg1);
extern s32 data_00c3b978;

f32 func_002644e4(s32 arg0) {
    return (f32) (func_00590c80(data_00c3b978, 1) & ~0xFC00) * 0.001f;
}
