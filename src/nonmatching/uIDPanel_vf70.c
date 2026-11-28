/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

typedef struct {
    u8 pad0[0x27c];
    u8 unk27c;
    u8 pad27d[0x3];
    u32 unk280;
    u32 unk284;
} UnkStruct;

extern void *lbl_00000000;

void uIDPanel_vf70(void)
{
    UnkStruct *p = (UnkStruct *)0;
    u8 *q;
    u32 v;

    p->unk280 = 0;
    q = (u8 *)p + 0x200;
    *(u16 *)(q + 0x8a) = 0;
    *(u16 *)(q + 0x88) = 0;
    *(u16 *)(q + 0x8c) = 0;
    p->unk27c = 0;
    v = p->unk284;
    v &= ~0xf;
    p->unk284 = v;
    lbl_00000000 = (void *)p;
    (*(void (**)(void))lbl_00000000)();
}
