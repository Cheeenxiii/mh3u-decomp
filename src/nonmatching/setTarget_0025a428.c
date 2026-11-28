/* Not matching yet: equivalent code, a few instructions differ. */
/* name: setActiveSlot */
#include "types.h"

typedef struct {
    u8 pad0[4];
    u8 *unk4;
    u8 pad8[4];
    u32 unkC;
} S;

typedef struct {
    u8 pad0[0x20c];
    u8 *unk20c;
    u8 *unk210;
} T;

void setTarget_0025a428(S *s, u32 a, u32 b)
{
    T *t;
    u8 v;

    t = (T *)s->unk4;
    v = t->unk210[s->unkC];
    if (v != 0xff) {
        func_0025a428_helper(t->unk20c + ((v * 23) << 3), 0);
    }
    s->unkC = a;
    t = (T *)s->unk4;
    v = t->unk210[a];
    if (v != 0xff) {
        func_0025a428_helper(t->unk20c + ((v * 23) << 3), s);
    }
}
