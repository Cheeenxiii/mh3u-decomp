#include "types.h"

u8 *func_003cb57c(s32 arg0, u8 *arg1) {
    if ((arg1 != NULL) && ((*(u16 *)((u8 *)(arg1) + 4)) != 0)) {
        return (*(s32 *)((u8 *)(arg1) + 0xC)) + arg1;
    }
    return NULL;
}
