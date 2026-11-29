#include "types.h"

s32 MtString_dtor(s32);

s32 func_0015b8c8(s32 arg0) {
    MtString_dtor(arg0 + 4);
    MtString_dtor(arg0);
    return arg0;
}
