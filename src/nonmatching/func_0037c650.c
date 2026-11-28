/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_0037bb98(u8 *, s32);
s32 func_0037c790(u8 *, s32, s32);
s32 setFlags_00535d70(u8 *, s32, s32);

void func_0037c650(u8 *arg0) {
    (*(s32 (**)(u8 *))((u8 *)((*(void **)((u8 *)(arg0) + 0))) + 0xD4))(arg0);
    (*(s16 *)((u8 *)(arg0) + 0x464)) = -1;
    (*(s32 (**)(u8 *))((u8 *)((*(void **)((u8 *)(arg0) + 0))) + 0xD4))(arg0);
    func_0037bb98(arg0, 9);
    setFlags_00535d70(arg0, (*(s32 *)((u8 *)(arg0) + 0x488)), 1);
    func_0037c790(arg0, 8, 0);
    (*(s16 *)((u8 *)(arg0) + 0x464)) = 8;
}
