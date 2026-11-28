/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

typedef struct {
    u8 pad0[0x20];
    s32 unk20;
    s32 unk24;
    s32 unk28;
    u8 pad2C[0xa4];
    s32 unkD0;
} MtObj;

typedef struct {
    u8 pad0[0x2c];
    s32 (*unk2C)(MtObj *);
    u8 pad30[0x2c];
    s32 (*unk5C)(void *, MtObj *, s32, s32, s32, f32, f32, f32, s32);
} MtVtbl;

void MtScalableAllocator_vf42(void *self, void *a1, void *a2, s32 a3, s32 a4, f32 f1, f32 f2, s32 a5, f32 f3)
{
    MtObj *r4;
    MtObj *r5;
    void *r6;
    s32 r7;
    s32 r3;
    s32 r8;

    r5 = self;
    r6 = a1;
    r7 = (s32)a2;
    r8 = a4;

    if (*(MtObj **)((u8 *)self + 0x34) == 0) {
        return;
    }
    r4 = *(MtObj **)((u8 *)(*(void **)((u8 *)self + 0x34)) + 4);
    if (r4 == 0) {
        return;
    }

    while (1) {
        if (r4->unkD0 == (s32)(u32)r5 && r4->unk20 == (s32)(u32)r6 && (r7 == -1 || r4->unk24 == r7)) {
            r3 = 0;
            if (r8 != 0) {
                r3 = (r4->unk28 >> 31) + 1;
            }
            (*(MtVtbl **)r5)->unk5C(r5, r4, (s32)a3, r3, a3, f1, f2, f3, a5);
            r4 = (MtObj *)(*(MtVtbl **)r4)->unk2C(r4);
            if (r4 != 0) {
                continue;
            }
        }
        return;
    }
}
