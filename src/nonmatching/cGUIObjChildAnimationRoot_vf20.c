/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

typedef struct {
    u8 pad[0x88];
    u32 unk88;
    u32 unk8c;
    u8 pad2[0x48];
    u32 unkD8;
    u32 unkDC;
} cGUIObjChildAnimationRoot;

void cGUIObjChildAnimationRoot_vf20(cGUIObjChildAnimationRoot *self, u32 *arg)
{
    u32 val;
    u32 *p;

    if (self->unk8c == 0) {
        return;
    }

    val = *arg;

    if (self->unkDC != 0) {
        (*(void (**)(cGUIObjChildAnimationRoot *))self->unkDC)(self);
        self->unkDC = 0;
    }

    p = &self->unkD8;
    if (self->unkD8 != 0) {
        (*(void (**)(cGUIObjChildAnimationRoot *))self->unkD8)(self);
        self->unkD8 = 0;
    }

    self->unkDC = (u32)func_3e5018(self->unk88, self->unk8c, val, p);
}
