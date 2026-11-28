/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern s32 func_082d430(u32);
extern void func_082d1cc(u32);
extern void func_082fe88(u32, u32);
extern void func_082d278(u32, u32, u32, u32, u32);

void func_007c30f0(u32 arg0)
{
    u8 *p;
    u32 *q;
    u8 v;

    q = (u32 *)(arg0 + 0x1a48);
    p = (u8 *)(arg0 + 0x1e70);
    v = *(u8 *)(*q + 5);
    if (v == 0) {
        *(u8 *)(*q + 5) = 1;
        func_082fe88(arg0, 0);
        func_082d278(arg0, 0, 0, 1, 0);
        *p = 1;
    } else if (v == 1) {
        if (func_082d430(arg0) != 0) {
            func_082d1cc(arg0);
        }
    }
}
