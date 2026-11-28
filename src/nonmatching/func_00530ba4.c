/* Not matching yet: equivalent code, a few instructions differ. */
/* name: updateRenderTarget */
#include "types.h"

typedef struct {
    u8 pad[0x84];
    void *unk84;
} S;

void func_00530ba4(S *s, s32 a, s32 b, s32 c, f32 d, f32 e)
{
    void *p;
    f32 x, y;

    x = d;
    y = e;
    p = s->unk84;
    if (p != 0) {
        (*(void (**)(void *))((u8 *)p + 0xd4))(p);
        *(s32 *)((u8 *)s->unk84 + 0x480) = 0x100;
        uIDCommonPauch_setFlag(s->unk84, 1);
        func_00366c08(s->unk84, a, b, c, x, y);
    }
}
