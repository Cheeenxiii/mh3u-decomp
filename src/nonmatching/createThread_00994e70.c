/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern s32 func_000104b98(s32, s32, s32, s32, s32);
extern void func_000104af4(void *, s32);

typedef struct {
    u8 pad0[0x78];
    s32 unk78;
    s32 unk7c;
    s32 unk80;
    u8 unk84;
} Struct_00994e70;

void createThread_00994e70(void)
{
    Struct_00994e70 *p;
    s32 r1;

    p = (Struct_00994e70 *)func_000104b98(0x4000, 0, 0, 0, 0);
    r1 = *(s32 *)0;
    *(s32 *)&p->unk80 = r1;
    p->unk78 = 0;
    func_000104af4(p, 0xa);
    *(s32 *)&p->unk80 = -1;
    p->unk7c = 0;
    p->unk84 = 1;
}
