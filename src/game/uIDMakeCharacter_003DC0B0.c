/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
typedef struct S { u8 pad[0x5d8]; s32 sel; } S;
typedef struct T { s32 v[0x14]; } T;
extern const T data_00b098a8;
extern void rGUI_copyMemory(void *, const void *, s32);
extern void *findEntryIndex_00a2dd74(S *self, s32 id);
extern void cGUIInst_playSequence(void *o, s32 a, s32 b);
extern void updateState_0054937c(S *self, f32 t);


void uIDMakeCharacter_makeCharacter(S *self)
{
    T t;
    s32 i;
    rGUI_copyMemory(&t, &data_00b098a8, 0x14 * 4);
    if (self->sel < 0x14) {
        s32 cur = t.v[self->sel];
        for (i = 0; i < 0x14; i++) {
            s32 id = t.v[i];
            void *o = findEntryIndex_00a2dd74(self, id);
            if (o) { if (id == cur) cGUIInst_playSequence(o, 0x6c, 0); else cGUIInst_playSequence(o, 0x6b, 0); }
        }
        updateState_0054937c(self, 0.0f);
    }
}
