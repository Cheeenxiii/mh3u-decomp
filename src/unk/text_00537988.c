#include "types.h"
s32 func_004e72d0(u8 *);
s32 func_00537988(u8 *p) {
    return (func_004e72d0(p + 4) >> 0x1F) + 1;
}
