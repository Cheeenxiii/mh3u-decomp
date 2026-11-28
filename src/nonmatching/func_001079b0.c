/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

typedef struct {
    u32 unk0;
    void (*unk4)(s32, s32);
    s32 unk8;
    u8 padC[0xC];
    s32 unk18;
    u8 pad1C[0x4];
    s32 unk20;
} S;

void func_001079b0(S *s)
{
    s32 n;
    s32 size;
    u32 flags;

    n = s->unk18;
    flags = s->unk0;
    if (flags & 0x10) {
        size = 0x30;
    } else {
        size = 0x20;
    }
    if (flags & 1) {
        return;
    }
    while (n >= 0) {
        s->unk4(size, s->unk8);
        s->unk20++;
        n--;
    }
}
