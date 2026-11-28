/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

typedef struct {
    u8 pad0[0x389];
    u8 unk389;
    u8 unk38a;
} UnkStruct;

typedef struct {
    u8 pad0[8];
    f32 unk8;
    f32 unkC;
} UnkStruct2;

extern UnkStruct **func_00640140_unk;

void func_00640140(u32 *r0, u32 *r1)
{
    UnkStruct *s;
    UnkStruct2 *p;
    u32 v;

    s = *func_00640140_unk;
    v = func_005aed6c(s->unk389);
    s = *func_00640140_unk;
    if (v != 0 && *(u8 *)v > s->unk38a) {
        p = (UnkStruct2 *)(*(u32 *)(v + 4) + s->unk38a * 4);
        if (p != 0) {
            p->unk8 = *(f32 *)r1;
            p->unkC = *(f32 *)(r1 + 1);
            p->unk8 = *(f32 *)(r1 + 2);
        }
    }
}
