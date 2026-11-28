/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void func_0015cf54(void **arg1, s32 arg2, s32 arg3) {
    void **p;
    s32 a;
    s32 b;
    p = arg1;
    a = arg2;
    b = arg3;
    (*(s32 (**)(void **, s32))((u8 *)(*p) + 0xC))(p, b);
    (*(s32 (**)(void **, s32))((u8 *)(*p) + 0xC))(p, a);
}
