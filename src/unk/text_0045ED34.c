#include "types.h"

extern u8 *data_00c40728;

s32 func_0045ed34(void) {
    if ((*(s32 *)((u8 *)(data_00c40728) + 0x4E0)) == 0) {
        (*(s8 *)((u8 *)(data_00c40728) + 0x15)) = 0xC;
        return 0;
    }
    return 1;
}
