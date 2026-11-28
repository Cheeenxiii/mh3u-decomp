/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

typedef struct {
    u8 pad0[0x50];
    u16 unk50;
    u16 unk52;
    u8 unk54;
    u8 pad55[0x138 - 0x55];
} UnkStruct;

extern UnkStruct *lbl_00624cf8_ptr;
extern void updateSlotEntry(s32, void *, s32);

void func_00624cf8(s32 r0, s32 r1, s32 r2, s32 r3)
{
    UnkStruct *r1p;
    u8 *r4;
    u8 *ip;

    r1p = lbl_00624cf8_ptr;
    if (r1p == 0) {
        return;
    }
    r1p->unk50 = (u16)r2;
    r1p->unk52 = (u16)r3;
    r1p->unk54 = 1;

    r4 = (u8 *)r0 + 0xAC00 + 0x398;
    ip = *(u8 **)r4;
    if (ip == 0) {
        return;
    }

    updateSlotEntry(-(s32)(s16)r3, ip + 0x54, r2);
    *(u8 *)(*(u8 **)r4 + 0x55) = 1;
}
