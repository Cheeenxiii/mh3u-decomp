/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

typedef struct {
    u8 pad0[4];
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
} Struct0087100c;

extern void *func_0105828(void);
extern void *func_010560c(s32 a);
extern void func_010c610(s32 a, s32 b, s32 c);

void pushBack_0087100c(Struct0087100c *r4, s32 r6)
{
    s32 r5;
    s32 r7;
    s32 r8;
    void *p;

    if (r4->unk4 < r4->unkC) {
        r4->unk4 = r4->unk4 + 1;
        ((s32 *)r4->unk10)[r4->unk4 - 1] = r6;
    } else {
        p = func_0105828();
        r5 = r4->unkC + 0x10;
        r8 = r5 << 2;
        r7 = (*(s32 (**)(void *, s32, s32))(*(s32 *)p + 0x20))(p, r8, 0x10);
        p = func_010560c(r8);
        func_010c610(r7, r4->unk4, r4->unk10);
        p = func_0105828();
        (*(void (**)(void *, s32))(*(s32 *)p + 0x2c))(p, r4->unk10);
        r4->unk8 = r5;
        r4->unk10 = r7;
        r4->unk4 = r4->unk4 + 1;
        ((s32 *)r7)[r4->unk4 - 1] = r6;
    }
}
