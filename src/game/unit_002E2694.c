#include "types.h"

extern u8 *data_00c179d0;

s32 func_002e2694(void) {
    if ((*(s32 *)((u8 *)(data_00c179d0) + 0x20)) & 0x600) {
        return 0;
    }
    return 1;
}
