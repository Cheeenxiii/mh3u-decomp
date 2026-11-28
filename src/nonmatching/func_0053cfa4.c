/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

typedef struct {
    u8 pad[0x2c];
    f32 unk2c;
    u8 pad2[0x4c - 0x30];
    f32 unk4c;
    u8 pad3[0xa4 - 0x50];
    f32 unka4;
    u8 pad4[0xf4 - 0xa8];
    f32 unkf4;
} S;

extern void func_000d4f20(void *p, s32 a, s32 b, f32 f);

void func_0053cfa4(S *s)
{
    f32 f = 0.0f;
    s->unk2c = f;
    s->unk4c = f;
    func_000d4f20((u8 *)s + 0x60, 2, 0x10, f);
    s->unka4 = f;
    s->unkf4 = f;
}
