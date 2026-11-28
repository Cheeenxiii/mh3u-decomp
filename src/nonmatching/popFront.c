/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_00af1a70(s32, s32 *);
s32 insertListNode(s32 *, s32);

s32 popFront(void **arg0, s32 *arg1, s32 *arg2, s32 *arg3) {
    s32 sp0;
    s32 sp4;

    insertListNode(&sp0, *arg2 + 8);
    if (sp0 == 0) {
        return 2;
    }
    sp4 = *arg3;
    func_00af1a70(sp0 + 8, &sp4);
    *arg1 = *arg3;
    *arg0 = (*(void **)((u8 *)(*arg0) + 4));
    return 0;
}
