/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

typedef struct {
    u8 unk0;
    u8 unk1;
    u8 pad2[6];
    u8 unk8;
    u8 pad9[3];
    u32 unkC;
    u32 unk10;
    f32 unk14;
    u8 pad18[4];
    u32 unk1C;
    u32 unk20;
    u32 unk24;
} UnkStruct;

typedef struct {
    u8 unk0;
    u8 unk1;
    u8 pad2[6];
    u8 unk8;
    u8 pad9[3];
    u32 unkC;
    u32 unk10;
    f32 unk14;
    u8 pad18[4];
    u32 unk1C;
    u32 unk20;
    u32 unk24;
    u8 pad28[0xC];
    f32 unk34;
} UnkStruct2;

void func_002a7cb8(void *arg0, UnkStruct *arg1)
{
    u8 *r3;
    UnkStruct2 *r2;
    f32 s0;
    u32 ip;

    r3 = *(u8 **)((u8 *)arg0 + 0x1d8);
    r3[1] = 1;
    r3 = *(u8 **)((u8 *)arg0 + 0x1d8);
    *r3 = 1;
    r2 = *(UnkStruct2 **)((u8 *)arg0 + 0x1d8);
    s0 = 0.0f;
    *(u8 *)((u8 *)r2 + 8) = *(u8 *)arg1;
    *(u16 *)((u8 *)r2 + 0xA) = *(u16 *)((u8 *)arg1 + 2);
    ip = *(u32 *)((u8 *)arg1 + 8);
    *(u32 *)((u8 *)r2 + 0xC) = ip;
    ip = *(u32 *)((u8 *)arg1 + 0xC);
    *(u32 *)((u8 *)r2 + 0x10) = ip;
    ip = *(u32 *)((u8 *)arg1 + 0x10);
    *(u32 *)((u8 *)r2 + 0x14) = ip;
    r2->unk14 = s0;
    *(u32 *)((u8 *)r2 + 0x18) = *(u32 *)((u8 *)arg1 + 0x18);
    *(u32 *)((u8 *)r2 + 0x1C) = *(u32 *)((u8 *)arg1 + 0x1C);
    *(u32 *)((u8 *)r2 + 0x20) = *(u32 *)((u8 *)arg1 + 0x20);
    *(u32 *)((u8 *)r2 + 0x24) = *(u32 *)((u8 *)arg1 + 0x24);
    r3 = *(u8 **)((u8 *)arg0 + 0x1d8);
    *(f32 *)(r3 + 0x34) = s0;
}
