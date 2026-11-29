#include "types.h"

s32 func_0010c300(s32 arg0);
s32 func_00110b4c(s32 arg0) {
    return *(u8 *)(*(s32 *) func_0010c300(arg0) + arg0) & 1;
}
