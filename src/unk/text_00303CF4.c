#include "types.h"
#include "ptr.h"
extern void cGUIInst_playSequence(void *, s32, s32);
typedef struct { u8 pad[0x29c]; P(void) item; u8 pad2[0x160]; u8 id; } S;
void func_00303cf4(S *self, s32 id)
{
    if (self->id == id) return;
    if (self->item) cGUIInst_playSequence(self->item, id, 0);
    self->id = id;
}
