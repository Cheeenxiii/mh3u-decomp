/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

typedef struct {
    u8 pad0[0xc];
    u32 field_0xc;
    u8 pad10[0x4c - 0x10];
    void *field_0x4c;
} Struct;

void clearTarget_0097d994(Struct *s)
{
    void *p;
    u32 *v;

    s->field_0xc &= ~0x4000000;
    p = s->field_0x4c;
    if (p != 0) {
        v = (u32 *)p;
        if ((v[1] & 7) == 2 || (v[1] & 7) == 1) {
            (*(void (**)(void))(*v + 0x40))();
        }
    }
    s->field_0x4c = 0;
}
