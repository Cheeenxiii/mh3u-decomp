/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

typedef struct {
    u8 pad0[0x38];
    f32 x;
    f32 y;
    f32 z;
    f32 w;
} UnkStruct;

typedef struct {
    u8 pad0[0x50];
    u8 unk50;
} UnkStruct2;

void func_001b04c4(void *r0, void *r1, UnkStruct *r2, s32 r3)
{
    void *sp0;
    UnkStruct *p;
    UnkStruct2 *q;
    u8 b;

    sp0 = *(void **)((u8 *)r1 + 0xd5c);
    b = *(u8 *)((u8 *)sp0 + 0x54);
    func_001b05ec(r0, b, r2, r3, sp0);
    q = *(UnkStruct2 **)((u8 *)r0 + 0x108);
    q->unk50 = 2;
    p = *(UnkStruct **)((u8 *)r0 + 0x108);
    *(f32 *)p = r2->x;
    *(f32 *)((u8 *)p + 4) = r2->y;
    *(f32 *)((u8 *)p + 8) = r2->z;
    *(f32 *)((u8 *)p + 0xc) = 0.0f;
    *(s32 *)((u8 *)p + 0x4c) = r3;
}
