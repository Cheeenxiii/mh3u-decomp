/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

typedef struct {
    u8 pad0[0x98];
    void (*unk98)(void *, s32, s32);
} VTable;

typedef struct {
    VTable *vtable;
    u8 pad4[0x2a4];
    void *unk2a8;
    u8 pad2ac[0x8];
    f32 unk2b4;
    u8 pad2b8[0xc];
    void *unk2c4;
} Obj;

extern void uIDCockpitItem_setId(void *, s32, s32);

void func_00387f30(Obj *r4)
{
    s32 r5;
    void *r0;

    r0 = r4->unk2a8;
    if (r0 == 0) {
        return;
    }
    r0 = *(void **)((u8 *)r0 + 0xc);
    r5 = 2;
    if (r0 != (void *)2 && r4->unk2c4 != 0) {
        r4->vtable->unk98(r4, 1, 0);
    }
    uIDCockpitItem_setId(r4->unk2a8, r5, 0);
    r4->unk2b4 = 0.0f;
}
