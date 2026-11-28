/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

typedef struct {
    u8 pad0[0x30];
    s32 unk30;
    u8 pad34[0x338 - 0x34];
    s32 unk338;
    u8 pad33C[0x340 - 0x33C];
    s32 unk340;
    u8 pad344[0x354 - 0x344];
    u32 unk354;
    u8 pad358[0x3D8 - 0x358];
    f32 unk3D8;
    s32 unk3DC;
    s32 unk3E0;
    s32 unk3E4;
    u32 unk3E8;
} S;

extern void func_003E2DC8(S *);
extern void func_00309CE0(S *);
extern void func_0010560C(void *, s32);

void func_00438420(S *s)
{
    func_003E2DC8(s);
    s->unk354 &= ~8;
    s->unk338 = 0;
    s->unk30 = 0;
    func_00309CE0(s);
    func_0010560C((u8 *)s + 0x358, 0x80);
    s->unk338 = 0;
    func_00309CE0(s);
    s->unk340 = 0;
    s->unk3D8 = 0.0f;
    s->unk3E0 = 0;
    s->unk3E4 = 0;
    s->unk3E8 &= ~3;
    s->unk3DC = 0;
}
