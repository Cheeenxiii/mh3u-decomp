/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern s32 func_0010b828(void);
extern void func_00500164(s32, s32, f32);

typedef struct {
    u8 pad0[0xE];
    u16 unkE;
    u8 pad10[0x14 - 0x10];
    f32 unk14[2];
} UnkStruct;

extern UnkStruct lbl_0059d0d0;

void func_004fff58(s32 r0, s32 r1, f32 s0)
{
    s32 r5;
    s32 r4;
    f32 s16;
    s32 r1v;
    UnkStruct *p;

    r5 = r0;
    r4 = r1;
    s16 = s0;

    if (func_0010b828() == 0) {
        return;
    }

    p = &lbl_0059d0d0;
    p->unkE = 0;

    r1v = 0;
    if (r4 == 0) {
        r1v = 0x100;
    } else if (r4 == 1) {
        r1v = 0x200;
    }

    *(f32 *)((u8 *)p + 4 + r4 * 4) = s16;

    func_00500164(r5, r1v, s16);
}
