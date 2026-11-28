#include "types.h"

s32 updateLoad_00951118();

void func_00540d1c(u8 *arg0) {
    if (((*(s32 *)((u8 *)(arg0) + 0x40)) != 0) && (updateLoad_00951118() != 0)) {
        (*(s32 *)((u8 *)(arg0) + 0x40)) = 0;
    }
}
