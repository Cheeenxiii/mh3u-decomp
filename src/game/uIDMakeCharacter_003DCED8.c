#include "types.h"
typedef struct S { u8 pad[0x5d8]; u32 sel; } S;
typedef struct T { s32 v[0x12]; } T;
extern const T data_00b097a4;
extern void rGUI_copyMemory(void *, const void *, s32);
extern void *findEntryIndex_00a2dd74(S *self, s32 id);
extern void func_003d8a28(S *self, s32 on);
extern void cGUIInst_playSequence(void *o, s32 a, s32 b);
void uIDMakeCharacter_initParts(S *self)
{
    T t;
    s32 i;
    rGUI_copyMemory(&t, &data_00b097a4, 0x48);
    if (self->sel < 0x12) {
        s32 cur = t.v[self->sel];
        for (i = 0; i < 0x12; i++) {
            s32 id = t.v[i];
            void *o = findEntryIndex_00a2dd74(self, id);
            if (o) {
                if (id == cur) {
                    if (id != 0x43) cGUIInst_playSequence(o, 9, 0);
                    else { func_003d8a28(self, 1); cGUIInst_playSequence(o, 0xa, 0); }
                } else {
                    if (id != 0x43) cGUIInst_playSequence(o, 8, 0);
                    else { func_003d8a28(self, 0); cGUIInst_playSequence(o, 0, 0); }
                }
            }
        }
    }
}
