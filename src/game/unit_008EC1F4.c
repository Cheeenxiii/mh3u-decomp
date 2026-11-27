#include "types.h"

s32 func_00a39820(u8 *, s32);

s32 func_008ec1f4(u8 *arg0) {
    if ((func_00a39820(arg0, 0) != 0) && ((*(u8 *)((u8 *)((*(void **)((u8 *)(arg0) + 0xD5C))) + 0x461)) != 0)) {
        return 1;
    }
    return 0;
}
