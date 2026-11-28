#include "types.h"

s32 func_0010a690(u8 *);
s32 func_0010a724(u8 *);
s32 func_0010a778();

void func_001073bc(u8 *arg0) {
    func_0010a778();
    if ((*(u8 *)((u8 *)(arg0) + 0x14)) == 0) {
        func_0010a690(arg0);
        (*(s8 *)((u8 *)(arg0) + 0x55)) = 1;
        func_0010a724(arg0);
        (*(s32 (**)(u8 *, s32))((u8 *)((*(void **)((u8 *)(arg0) + 0))) + 0x18))(arg0, (*(s32 *)((u8 *)(arg0) + 0x10)));
        func_0010a690(arg0);
        (*(s8 *)((u8 *)(arg0) + 0x55)) = 2;
        func_0010a724(arg0);
    }
}
