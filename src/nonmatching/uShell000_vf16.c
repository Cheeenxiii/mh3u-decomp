/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

typedef struct {
    u8 pad0[4];
    u32 flags;
} Unk4;

typedef struct {
    u8 pad0[0x430];
    u32 *unk430;
} Unk430;

void uShell000_vf16(void *arg0)
{
    Unk4 *a;
    Unk430 *b;
    u32 *p;
    u32 f;
    u32 t;

    a = (Unk4 *)arg0;
    b = (Unk430 *)arg0;
    p = b->unk430;
    if (p != 0) {
        t = p[1] & 7;
        if (t != 2 && t != 1) {
            b->unk430 = 0;
        } else {
            (*(void (**)(void))(*p + 0x40))();
            b->unk430[0] = 0;
        }
    }
    f = a->flags;
    if (((f & 0x2000) >> 0xd) == 0) {
        t = f & 7;
        if (t == 2 || t == 1) {
            f = (f & ~7) | 3;
            a->flags = f;
        }
    }
}
