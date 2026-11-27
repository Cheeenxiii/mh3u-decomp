#include "types.h"

extern u8 *data_00c3b978;

s32 func_002641bc(void) {
    if ((*(u8 *)((u8 *)(data_00c3b978) + 0x18E)) != 0) {
        return 0;
    }
    return 1;
}
