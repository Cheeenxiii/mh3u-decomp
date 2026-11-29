#include "types.h"

s32 uCharacter_onMessage(s32 arg0, u8 *arg1);
s32 func_00909378(u8 *arg0, u8 *arg1) {
    if ((*(u8 *)((u8 *)((*(void **)((u8 *)(arg0) + 0xD5C))) + 2)) != 0xC) {
        return -1;
    }
    return uCharacter_onMessage((s32) arg0, arg1);
}
