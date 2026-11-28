/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_002c81c8(s32);
s32 func_002c81d8(s32);
s32 initState_002ca568(void **, s32, s32 *, s32);
extern u8 *data_00ca9f20;

void func_0054cafc(void **arg1) {
    s32 sp0;
    s32 sp4;

    sp0 = func_002c81c8((*(s32 *)((u8 *)(data_00ca9f20) + 0x24)));
    sp4 = func_002c81d8((*(s32 *)((u8 *)(data_00ca9f20) + 0x24)));
    (*(s32 (**)(void **))((u8 *)(*arg1) + 0x30))(arg1);
    initState_002ca568(arg1, 5, &sp0, 8);
}
