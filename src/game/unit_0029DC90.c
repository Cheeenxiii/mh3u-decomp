#include "types.h"

s8 func_0029dc90(u8 *arg0, void **arg1) {
    if ((*(s32 (**)(void **))((u8 *)(*arg1) + 0x18))(arg1) != 0) {
        (*(s8 *)((u8 *)(arg0) + 0x60)) = 1;
    }
    return (*(s8 *)((u8 *)(arg0) + 0x60));
}
