#include "types.h"

s32 func_002606cc(u8 *self) {
    return (*(s32 *)((u8 *)(self) + 0x54));
}

void uConstraint_vf29(u8 *arg0, s32 arg1) {
    if ((*(s32 *)((u8 *)(arg0) + 0x54)) != 0) {
        (*(s32 (**)(u8 *))((u8 *)((*(void **)((u8 *)(arg0) + 0))) + 0x64))(arg0);
    }
    (*(s32 *)((u8 *)(arg0) + 0x54)) = arg1;
}
