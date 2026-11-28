#include "types.h"

s32 isFlagSet_00484b9c(u8 *arg0, s32 arg1, s32 arg2) {
    if ((arg1 & (*(s32 *)((u8 *)(arg0) + 0x74))) && ((*(s32 *)((u8 *)(arg0) + 0x78)) & arg2)) {
        return 1;
    }
    return 0;
}
