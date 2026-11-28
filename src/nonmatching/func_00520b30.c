/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

typedef struct {
    u8 pad0[0x4];
    u32 unk4;
    u8 pad8[0x70 - 0x8];
    void (*unk70)(void);
    u8 pad74[0x178 - 0x74];
    s32 unk178;
    s32 unk17c;
} UnkStruct;

extern void func_00528b78();
extern void func_0097e030();
extern void sID_IDStaffroll_addNode();
extern void insertNode_005a16fc();

void func_00520b30(UnkStruct *r0, UnkStruct *r1, s32 r2, s32 r3, s32 r5, s32 sb, s32 r8)
{
    UnkStruct *r4;
    s32 r6;
    s32 r7;
    UnkStruct *sl;
    u32 r0v;
    u32 r1v;
    void (*r2v)(void);

    r6 = r2;
    sl = r0;
    r4 = r1;
    r7 = r3;

    if (r4 == 0) {
        return;
    }
    if (r6 == 0) {
        goto block;
    }

    r0v = 0;
    func_00528b78(sl, r4, r8, r7, r0v);
    if (r0v != 0) {
        func_0097e030();
    }

    r1v = (r5 << 16) & 0x03ffffff;
    r4->unk4 = (r4->unk4 & ~0x03000000 & ~0x00ff0000) | r1v;

    r2v = r4->unk70;
    r4->unk70();
    r4->unk4 |= 0x800;
    r4->unk178 = sb;
    r4->unk17c = r8;

    sID_IDStaffroll_addNode(sl, r4);

block:
    insertNode_005a16fc(0, 0x12, r4, r6, r7);
    r4->unk70();
}
