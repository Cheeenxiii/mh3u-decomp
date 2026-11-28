/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern s32 func_00357E268(s32, s32, s32, s32, s32);
extern s32 func_003580784(s32, s32, s32);
extern void func_0034DD74(s32);
extern s32 func_00357EFAC(s32, s32, s32);
extern void func_00359040(s32, s32, s32, s32, s32);
extern s32 func_00357EC44(s32, s32);
extern void func_0034DDE0(void);

void func_00355080(s32 a0, s32 a1, s32 a2, s32 a3)
{
    s32 sp8[16];
    u8 sp48;
    u32 r4;
    u32 r5;
    s32 r6;
    s32 r7;
    s32 sb;
    s32 r8;
    s32 tmp;

    r6 = a0;
    r5 = a2;
    r7 = a1;
    r4 = *(u32 *)((u8 *)&a3 + 4);
    sp48 = 0;

    tmp = func_00357E268(r5, a3, (s32)sp8, (s32)&sp48, 0);
    if (tmp == 1) {
        goto end;
    }

    sb = r6;
    r6 = r5;
    r5 = sp48;
    r8 = (s32)sp8;

    tmp = func_003580784(r6, r8, r5);
    if (tmp == 1) {
        goto end;
    }

    if (r4 == 0) {
        goto skip;
    }

    func_0034DD74(sb);
    func_00357EFAC(r6, r8, r5);
    func_00359040(sb, r7, r6, r8, r4);
    func_00357EC44(r6, r5);
    goto end;

skip:
    func_0034DDE0();

end:
    return;
}
