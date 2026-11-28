/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

typedef struct {
    u8 pad0[0x38];
    u32 unk38;
    u32 unk3c;
    u32 unk40;
} UnkStruct;

void func_005bf77c(void)
{
    UnkStruct *r4;
    u8 *r5;
    f32 s0;

    r4 = (UnkStruct *)((u8 *)0 + 0xd60);
    r5 = (u8 *)0 + 0xc00 + 0x198;
    *(f32 *)r5 = s0;
    *(f32 *)(r5 + 4) = s0;
    *(f32 *)(r5 + 8) = s0;
    r5 = (u8 *)0 + 0xda8;
    *(u32 *)r5 = r4->unk38;
    *(u32 *)(r5 + 4) = r4->unk3c;
    *(u32 *)(r5 + 8) = r4->unk40;
    *(f32 *)(r5 + 0xc) = s0;
}
