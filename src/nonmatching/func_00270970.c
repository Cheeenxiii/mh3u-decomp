/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

typedef struct {
    u8 pad0[4];
    u32 flags4;
    u32 field8;
    u8 padC[0x204];
    u32 field210;
    f32 field214;
    u8 field218;
    u8 pad219[3];
    u32 field21c;
    u8 field220;
    u8 field221;
    u8 field222;
} Obj;

extern u32 lbl_00270970_1;
extern f32 lbl_00270970_2;
extern u32 *lbl_00270970_3;

void func_00270970(void)
{
    Obj *o;
    u32 f;

    o = (Obj *)func_008a24e0();
    *(u32 *)o = lbl_00270970_1;
    o->field210 = *lbl_00270970_3;
    o->field214 = lbl_00270970_2;
    o->field218 = 0;
    o->field21c = 0;
    o->field220 = 4;
    o->field221 = 0;
    o->field222 = 0;
    f = o->flags4;
    f &= ~0x3000000;
    f &= ~0xff0000;
    f |= 0x10000;
    o->flags4 = f;
    o->field8 = 1;
    f = o->flags4;
    f &= ~0x800;
    o->flags4 = f;
}
