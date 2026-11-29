#include "types.h"
#include "ptr.h"
typedef struct S { u8 pad[0x70]; u32 f70; u8 pad2[0xdc - 0x74]; f32 fdc; u8 pad3[0xf8 - 0xe0]; P(void) ff8; } S;
extern void cGUIInstAnimVariable_setValue(S *, void *, s32);
extern void sortNodesByPriority(void *, f32);
void cGUIInstAnimControl_setSpeed(S *self, s32 a, f32 v) {
    if (self->ff8) {
        self->fdc = v;
        cGUIInstAnimVariable_setValue(self, self->ff8, a);
        sortNodesByPriority(self->ff8, 0.0f);
        self->f70 |= 2;
    }
}
