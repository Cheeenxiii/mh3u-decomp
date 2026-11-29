#include "types.h"
extern void *findEntryIndex_00a2dd74(void *, s32);
extern void cGUIInst_playSequence(void *, s32, s32);
extern void func_00535fa8(void *, s32, s32);
typedef struct { u8 pad[0x1ec]; u32 type; } S;
void func_003872dc(S *self, u32 type)
{
    void *it = findEntryIndex_00a2dd74(self, 0xb);
    switch (type) {
    case 0: cGUIInst_playSequence(it, 0, 0); func_00535fa8(self, 4, 0); break;
    case 1: cGUIInst_playSequence(it, 0, 0); func_00535fa8(self, 4, 1); break;
    case 2: cGUIInst_playSequence(it, 1, 0); func_00535fa8(self, 4, 1); break;
    case 3: cGUIInst_playSequence(it, 2, 0); func_00535fa8(self, 4, 1); break;
    case 4: cGUIInst_playSequence(it, 3, 0); func_00535fa8(self, 4, 1); break;
    case 5: cGUIInst_playSequence(it, 4, 0); func_00535fa8(self, 4, 1); break;
    case 6: cGUIInst_playSequence(it, 5, 0); func_00535fa8(self, 4, 1); break;
    case 7: cGUIInst_playSequence(it, 6, 0); func_00535fa8(self, 4, 1); break;
    }
    self->type = type;
}
