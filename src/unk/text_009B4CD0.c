#include "types.h"

typedef struct {
    u8 pad0[0x3c];
    s32 unk3c;
    u8 pad40[0x38];
    s32 unk78;
    u8 pad7c[0x18];
    f32 unk94[2];
    u8 pad9c[4];
    s32 unkA0;
} UnkStruct;

void func_009b4cd0(u8 *r0, s32 r1, s32 r2)
{
    UnkStruct **pp = (UnkStruct **)(r0 + 0xd5c);
    f32 *v;
    f32 f;

    (*pp)->unk78 = r1;
    (*pp)->unkA0 = (u16)((s16)(*pp)->unk78 / r2);
    v = (*pp)->unk94;
    f = (f32)r2;
    v[1] = f;
    v[0] = f;
    (*pp)->unk78 += (*pp)->unk3c;
}
