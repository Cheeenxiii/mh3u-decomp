/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

typedef struct {
    u8 pad[0x70];
    u32 flags;
} Obj;

void func_0042ee2c(void *arg0)
{
    s32 i;
    Obj *p;
    u32 *q;

    for (i = 0; i < 9; i++) {
        p = *(Obj **)((u8 *)arg0 + 0x29c + i * 4);
        if (p != 0) {
            p->flags = p->flags & ~1;
            p = *(Obj **)((u8 *)arg0 + 0x29c + i * 4);
            p->flags = p->flags & ~2;
        }
    }

    q = *(u32 **)((u8 *)arg0 + 0x2c8);
    if (q != 0) {
        ((void (*)(void))q[0xd8 / 4])();
    }
}
