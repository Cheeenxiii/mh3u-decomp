#include "types.h"

s32 uCharacter_isMotionEnd(s32 arg0, s32 arg1) {
    if (!(arg1 & ~(*(s32 *)((u8 *)((*(void **)((u8 *)((arg0 + 0x1800)) + 0x248))) + 0x8A4)))) {
        return 1;
    }
    return 0;
}
