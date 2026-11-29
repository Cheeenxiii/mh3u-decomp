#include "types.h"
typedef struct S { u8 pad[0x5d8]; s32 sel; u8 pad2[0x610 - 0x5dc]; s32 f610; s32 f614; } S;
typedef struct T { s32 v[4]; } T;
typedef struct D { u8 pad[0x9c]; T t; } D;
extern const D data_00b097d4;
extern void *findEntryIndex_00a2dd74(S *self, s32 id);
extern void cGUIInst_playSequence(void *o, s32 a, s32 b);
extern void updateState_0054937c(S *self, f32 t);
void func_003dcfe4(S *self)
{
    T t = data_00b097d4.t;
    s32 i;
    if (self->sel < 4) {
        s32 cur = t.v[self->sel];
        for (i = 0; i < 4; i++) {
            s32 id = t.v[i];
            void *o = findEntryIndex_00a2dd74(self, id);
            if (o) {
                if (id == 0x29 && self->f610 == 0) cGUIInst_playSequence(o, 3, 0);
                else if (id == 0x2f && self->f614 == 0) cGUIInst_playSequence(o, 3, 0);
                else if (id == cur) cGUIInst_playSequence(o, 1, 0);
                else cGUIInst_playSequence(o, 0, 0);
            }
        }
        updateState_0054937c(self, 0.0f);
    }
}
