/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_0028b948(s32 *, s32, s32, void **, s32);

s32 rAIFSMList_vf11(void **arg0, s32 arg1) {
    s32 sp4;

    (*(s32 *)((u8 *)(&sp4) + 0x100)) = 0x8000;
    if (func_0028b948(&sp4, arg1, 1, arg0, 0) != 0) {
        (*(s32 (**)(void **))((u8 *)(*arg0) + 0x40))(arg0);
        return 1;
    }
    return 0;
}
