/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern s32 func_005ede38(u8 *);
extern s32 func_005f6010(s32, s32);
extern void func_0057bc88(s32, s32 *, u32, s32 *);

void func_005e8294(s32 a0, s32 a1)
{
    s32 r6;
    s32 r7;

    r7 = 0;
    if (func_005ede38((u8 *)0) == 0) {
        r6 = *(s32 *)(*(s32 *)0x00000000 + 0x34);
        if (func_005f6010(a0, r6) == 0) {
            r7 = r6;
        }
        func_0057bc88(a1, (s32 *)r7, 4, (s32 *)8);
    }
}
