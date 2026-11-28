#include "types.h"

u8 uEm041_getStaminaTblIdx(s32 arg0) {
    return (*(u8 *)((u8 *)((*(void **)((u8 *)((arg0 + 0x1800)) + 0x248))) + 0xAFD));
}
