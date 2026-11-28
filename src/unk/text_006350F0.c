#include "types.h"

u16 func_006350f0(s32 arg0) {
    u8 *var_r0;

    var_r0 = (*(void **)((u8 *)((*(void **)((u8 *)((arg0 + 0xAC00)) + 0x398))) + 0x3C));
    if (var_r0 != NULL) {
        return *(u16 *)((u8 *)(var_r0) + 0x25E);
    }
    return (u16) var_r0;
}
