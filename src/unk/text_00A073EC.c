#include "types.h"
#include "ptr.h"

s32 func_00a073ec(s32 arg0, s32 arg1) {
    return (LD(s32, arg0 + (arg1 * 4), 0x14));
}
