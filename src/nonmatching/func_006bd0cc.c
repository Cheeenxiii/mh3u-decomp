/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern s32 func_0083cbf4(void *);
extern void func_0082d1cc(void *);
extern void func_0082fe88(void *, s32, s32);

void func_006bd0cc(void *arg0, s32 arg1)
{
    u8 *p;

    p = (u8 *)((u8 *)arg0 + 0x1A48);
    if (*(u8 *)(*(u32 *)p + 5) == 0) {
        *(u8 *)(*(u32 *)p + 5) = 1;
        func_0082fe88(arg0, 0, 0);
        if (arg1 == 0) {
            return;
        }
    } else if (*(u8 *)(*(u32 *)p + 5) != 1) {
        return;
    }
    if (func_0083cbf4(arg0) == 0) {
        return;
    }
    func_0082d1cc(arg0);
}
