/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

typedef struct {
    u8 pad0[5];
    u8 unk5;
} UnkStruct;

typedef struct {
    u8 pad0[0x28];
    f32 unk28;
    f32 unk2c;
    f32 unk30;
} UnkStruct2;

extern UnkStruct *func_0070d1d8_unk;
extern s32 func_0083cbf4(void *);
extern void func_0082fe88(void *, s32, s32);
extern void func_00828828(void *, s32, s32, s32);
extern void func_0083c79c(void *, s32, s32);
extern void func_0082d1cc(void *);
extern void uEm046_setEmSetAppearFlag(void *);

void func_0070d1d8(void *arg0)
{
    UnkStruct **r4;
    UnkStruct *r0;
    UnkStruct2 *r0b;
    s32 r1;
    f32 s0;
    f32 s1;

    r4 = (UnkStruct **)((u8 *)arg0 + 0x1a48);
    r0 = *r4;
    r1 = r0->unk5;
    if (r1 == 0) {
        r0->unk5 = 1;
        func_0082fe88(arg0, 0, 0);
        func_00828828(arg0, 8, 6, 0);
        return;
    }
    if (r1 == 1) {
        if (func_0083cbf4(arg0) == 0) {
            return;
        }
        r0 = *r4;
        r0->unk5 = r0->unk5 + 1;
        func_00828828(arg0, 4, 0, 0);
        r0b = (UnkStruct2 *)((u8 *)r0 + 0x28);
        s0 = 0.0f;
        r0b->unk2c = s0;
        r0b->unk28 = s0;
        uEm046_setEmSetAppearFlag(arg0);
        return;
    }
    if (r1 == 2) {
        func_0083c79c(arg0, 1, 0xf);
        r0b = (UnkStruct2 *)((u8 *)*r4 + 0x28);
        s1 = r0b->unk28;
        s0 = r0b->unk30;
        s0 = s1 - s0;
        r0b->unk28 = s0;
        r0b->unk2c = s1;
        if ((s32)s0 > 0) {
            return;
        }
        r0 = *r4;
        r0->unk5 = r0->unk5 + 1;
        func_00828828(arg0, 5, 4, 0);
        return;
    }
    if (r1 == 3) {
        if (func_0083cbf4(arg0) == 0) {
            return;
        }
        func_0082d1cc(arg0);
    }
}
