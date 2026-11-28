#include "types.h"

s32 isFinished(u8 *arg0) {
    if (((*(u8 *)((u8 *)(arg0) + 0x240)) == 4) && ((*(u8 *)((u8 *)(arg0) + 0x241)) == 4)) {
        return 1;
    }
    return 0;
}
