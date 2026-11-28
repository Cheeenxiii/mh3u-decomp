#include "types.h"

void setTarget_00953b9c(u8 *arg0, s32 arg1) {
    if ((*(s32 *)((u8 *)(arg0) + 0xCC)) != 0) {
        (*(s32 (**)(u8 *))((u8 *)((*(void **)((u8 *)(arg0) + 0))) + 0x3C))(arg0);
    }
    (*(s32 *)((u8 *)(arg0) + 0xCC)) = arg1;
}
