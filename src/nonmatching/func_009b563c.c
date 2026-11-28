/* Not matching yet: equivalent code, a few instructions differ. */
/* name: updateNpc */
#include "types.h"

typedef struct {
    u8 pad0[0x3c];
    s32 unk3c;
    u8 pad40[0x38];
    s32 unk78;
    u8 pad7c[0x24];
    s32 unkA0;
    u8 padA4[0x44];
    s32 unkE8;
    u8 padEC[0x10d];
    u8 unkF9;
} NpcInner;

typedef struct {
    u8 pad0[0x94];
    f32 unk94;
    f32 unk98;
} NpcVec;

typedef struct {
    u8 pad0[0xd5c];
    NpcInner *unkD5c;
    u8 padD60[0x5c];
    NpcVec *unkDbc;
} NpcOuter;

void func_009b563c(NpcOuter *self, s32 arg)
{
    NpcInner *inner;
    NpcVec *vec;
    s32 diff;

    inner = self->unkD5c;
    diff = inner->unkE8 - inner->unk3c;
    inner->unk78 = (u16)diff;
    vec = self->unkDbc;
    inner->unkA0 = (s32)func_0010ce18((s16)diff, arg);
    vec->unk94 = (f32)arg;
    vec->unk98 = (f32)arg;
    inner->unkF9 = 1;
    inner->unk78 = inner->unk3c + inner->unk78;
}
