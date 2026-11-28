/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

typedef struct {
    u8 pad[0xbc];
    s32 unkBC;
    f32 unkC0;
    f32 unkC4;
} cGUIObjMessage;

extern void *lbl_00000000;
extern void func_0053FFD8(void *);
extern void func_0013FE68(cGUIObjMessage *);

void cGUIObjMessage_vf23(cGUIObjMessage *self)
{
    func_0053FFD8(lbl_00000000);
    self->unkBC = 0;
    self->unkC0 = 0.0f;
    self->unkC4 = 0.0f;
    func_0013FE68(self);
}
