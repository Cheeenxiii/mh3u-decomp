#include "types.h"
#include "ptr.h"

typedef struct Obj { u8 pad[0x84]; P(void) f34; } Obj;
extern void uIDCommonPauch_setPouchItem(void *o, s32 a, s32 b, s32 c, s32 d);
void func_009a46a8(s32 arg0, s32 arg1, s32 arg2);

void func_00530e90(Obj *self, s32 a, s32 b, s32 c, s32 d)
{
    if (self->f34)
        uIDCommonPauch_setPouchItem(self->f34, a, b, c, d);
}

void func_00530eac(u8 *arg0, s32 arg1, s32 arg2) {
    s32 temp_r0;
    s32 temp_r0_2;

    temp_r0 = LD(s32, arg0, 0x9C);
    if (temp_r0 != 0) {
        func_009a46a8(temp_r0, arg1, arg2);
        temp_r0_2 = LD(s32, arg0, 0x9C);
        LD(s32, temp_r0_2, 4) = (s32) ((LD(s32, temp_r0_2, 4) & ~0x03000000 & ~0xFF0000) | 0x10000);
    }
}
