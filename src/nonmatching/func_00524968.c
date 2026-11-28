/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

typedef struct {
    u8 pad0[4];
    u32 flags;
    u8 pad8[0x70 - 8];
    void (*unk70)(void);
    u8 pad74[0xe4 - 0x74];
    void (*unke4)(void);
    u8 pade8[0x15c - 0xe8];
    u32 unk15c;
    u8 pad160[0x178 - 0x160];
    u32 unk178;
    u32 unk17c;
} Obj;

extern void func_00528b78(void *, void *, s32, void *);
extern void func_00097e030(void);
extern void sID_IDStaffroll_addNode(void *, void *);
extern void insertNode_005a16fc(s32, s32, void *, s32, s32);

Obj *func_00524968(void *a0, Obj *a1, s32 a2, s32 a3, u32 a4, u32 a5)
{
    s32 sp0;
    s32 sp4;

    if (a2 != 0) {
        sp0 = 0;
        func_00528b78(a0, &sp0, a4, (void *)a5);
        if (sp0 != 0) {
            func_00097e030();
        }
    }

    a1->flags = (a1->flags & 0xfcffffff) | ((a4 & 0x3ff) << 16);
    a1->unk70();
    a1->flags |= 0x800;
    a1->unk15c = 0x14000;
    a1->unk178 = a5;
    a1->unk17c = a4;
    sID_IDStaffroll_addNode(a0, a1);

    sp0 = a2;
    sp4 = a3;
    insertNode_005a16fc(0x12, *(s32 *)0, a1, sp0, sp4);

    a1->unke4();
    return a1;
}
