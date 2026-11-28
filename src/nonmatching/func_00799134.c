/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern void func_082fe88(void *, s32);
extern void func_0828828(void *, s32, s32, s32);
extern s32 func_083cbf4(void *);

void func_00799134(void *arg0)
{
    u8 *p;

    p = *(u8 **)((u8 *)arg0 + 0x1A48);
    if (p[5] == 0) {
        p[5] = 1;
        func_082fe88(arg0, 0);
        func_0828828(arg0, 1, 4, 0);
        func_083cbf4(arg0);
    } else if (p[5] == 1) {
        func_082fe88(arg0, 0);
        func_0828828(arg0, 1, 4, 0);
        func_083cbf4(arg0);
    }
}
