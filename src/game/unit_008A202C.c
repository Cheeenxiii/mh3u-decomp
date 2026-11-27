#include "types.h"

s32 func_0025d664(u8 *);

void func_008a202c(u8 *arg0) {
    (*(s32 (**)(u8 *))((u8 *)((*(void **)((u8 *)(arg0) + 0))) + 0xD4))(arg0);
    func_0025d664(arg0);
    (*(s32 *)((u8 *)(arg0) + 0x1C4)) = -1;
    (*(s32 *)((u8 *)(arg0) + 0x1CC)) = -1;
    (*(s32 *)((u8 *)(arg0) + 0x1C8)) = -1;
    (*(s8 *)((u8 *)(arg0) + 0x1BB)) = 0;
}
