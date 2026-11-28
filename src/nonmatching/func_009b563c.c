/* name: updateNpc */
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
    u8 padA4[0x44];
    s32 unkE8;
    u8 padEC[0xd];
    u8 unkF9;
} NpcInner;

void func_009b563c(u8 *self, s32 arg)
{
    NpcInner **pp = (NpcInner **)(self + 0xd5c);
    f32 *v;
    f32 f;

    { s32 a = (*pp)->unk3c; (*pp)->unk78 = (u16)((*pp)->unkE8 - a); }
    (*pp)->unkA0 = (s16)(*pp)->unk78 / arg;
    v = (*pp)->unk94;
    f = (f32)arg;
    v[1] = f;
    v[0] = f;
    (*pp)->unkF9 = 1;
    (*pp)->unk78 = (*pp)->unk3c + (*pp)->unk78;
}
