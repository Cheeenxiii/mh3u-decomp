#include "types.h"

s32 code_00528dc8(u8 *, s32);
s32 func_00528df0();

void func_0052d674(u8 *arg0) {
    func_00528df0();
    if ((*(s32 *)((u8 *)(arg0) + 0xD4)) == 0) {
        (*(s32 *)((u8 *)(arg0) + 0xD4)) = (*(s32 (**)(u8 *, s32, s32))((u8 *)((*(void **)((u8 *)(arg0) + 0))) + 0x28))(arg0, 0x30, 0);
    }
    code_00528dc8(arg0, 0);
}
