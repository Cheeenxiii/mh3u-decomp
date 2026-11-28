/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

typedef struct {
    u8 pad0[0xa0];
    u32 lock;
    u32 flag;
    u32 count;
} S;

void release_0032dc54(void)
{
    S *p = (S *)0x0032dc54;
    u32 v;

    v = p->count - 1;
    p->count = v;
    if (v == 0) {
        p->flag = 0;
    } else {
        return;
    }
    do {
        u32 old;
        u32 new;
        u32 res;
        do {
            old = p->lock;
            new = -old;
            res = old;
            p->lock = new;
        } while (res != 0);
        if ((s32)new <= 1) {
            return;
        }
        func_0010a9f8(*(u32 *)0x0032dc54, 0, 1);
    } while (0);
}
