/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

typedef struct {
    u32 unk0;
    u32 unk4;
    u32 unk8;
    u32 unkC;
    s32 unk10;
    s32 unk14;
    f32 unk18;
    f32 unk1C;
    f32 unk20;
    f32 unk24;
    f32 unk28;
    u32 unk2C;
    u8 pad30[0x44];
    u32 unk74;
} UnkStruct;

extern void *func_00ac3a88_0;
extern void func_010560c(void *p, s32 n);

void *func_00ac3a88(u32 r5)
{
    UnkStruct *r4;
    void *ip;

    ip = func_00ac3a88_0;
    if (ip == 0) {
        return 0;
    }
    r4 = (UnkStruct *)((void *(*)(s32, s32, s32, s32))ip)(0x10000, 0x100, 0, 0x78);
    if (r4 == 0) {
        return 0;
    }
    func_010560c(r4, 0x78);
    r4->unk0 = 0x2600;
    r4->unk4 = 0x2600;
    r4->unk8 = 0x3f800000;
    r4->unkC = 0x3f800000;
    r4->unk18 = 1.0f;
    r4->unk1C = 1.0f;
    r4->unk20 = 1.0f;
    r4->unk24 = 1.0f;
    r4->unk28 = 1.0f;
    r4->unk2C = 0;
    r4->unk14 = -1000;
    r4->unk74 = r5;
    return r4;
}
