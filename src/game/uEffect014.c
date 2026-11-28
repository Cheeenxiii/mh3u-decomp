#include "types.h"

s32 uEffect014_createResources(u8 *, s32);
s32 func_001b1220(u8 *, s32);

void uEffect014_vf19(u8 *arg0) {
    if ((*(s32 *)((u8 *)((*(void **)((u8 *)(arg0) + 0xA0))) + 8)) == 1) {
        uEffect014_createResources(arg0, 0);
        func_001b1220(arg0, 0);
    }
}
