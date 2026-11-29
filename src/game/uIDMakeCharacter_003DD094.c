#include "types.h"
typedef struct S { u8 pad[0x5d8]; s32 sel; } S;
typedef struct T { s32 v[4]; } T;
extern const T data_00b09834;
extern void *findEntryIndex_00a2dd74(S *self, s32 id);
extern void cGUIInst_playSequence(void *o, s32 a, s32 b);
void func_003dd094(S *self)
{
    T t = data_00b09834;
    s32 i;
    if (self->sel < 4) {
        s32 cur = t.v[self->sel];
        for (i = 0; i < 4; i++) {
            s32 id = t.v[i];
            void *o = findEntryIndex_00a2dd74(self, id);
            if (o) { if (id == cur) cGUIInst_playSequence(o, 1, 0); else cGUIInst_playSequence(o, 0, 0); }
        }
    }
}
