/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

typedef struct {
    u8 pad0[0x38];
    u32 unk38;
    u32 unk3c;
    u32 unk40;
    u8 pad44[0x120 - 0x44];
    u32 unk120;
} UnkStruct;

void func_007d7bd4(void)
{
    UnkStruct *s;
    u32 a;
    u32 b;
    u32 c;
    u32 d;
    f32 f;

    f = 0.0f;
    s = *(UnkStruct **)0x1800248;
    a = s->unk38;
    b = s->unk3c;
    c = s->unk40;
    s = *(UnkStruct **)0x1800248;
    d = s->unk120;
    func_00829950(0x2c, &a, &d, &f);
}
