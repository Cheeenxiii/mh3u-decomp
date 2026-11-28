/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

typedef struct {
    u8 pad0[0x10];
    u8 unk10;
    u8 unk11;
    u8 pad12[0x18 - 0x12];
    u32 unk18;
    u32 unk1c;
    u8 pad20[0x3c - 0x20];
    f32 unk3c;
} S;

void applyFade(S *s)
{
    s32 *p;
    u32 v;

    s->unk3c = *(f32 *)&s->unk3c;
    s->unk10 = 1;
    if (s->unk11 != 0) {
        p = (s32 *)s->unk1c;
        v = s->unk18;
        lock_0010b740((u8 *)p + 4);
        (*(void (**)(s32 *, u32))(*(s32 *)p + 0x14))(p, v);
        signal((u8 *)p + 4);
        s->unk10 = 0;
    }
}
