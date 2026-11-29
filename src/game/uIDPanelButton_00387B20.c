#include "game/uIDPanelButton.h"
#include "ptr.h"
typedef void FnF98(void *self, s32 a, s32 b);
typedef struct VT { u8 pad[0x98]; FPTR(FnF98) f98; } VT;
typedef struct Item { u8 pad[0xc]; s32 id; } Item;
extern void cGUIInst_playSequence(void *item, s32 id, s32 b);
void uIDPanelButton_vf79(uIDPanelButton *self)
{
    if (LD(s32, self, 0x17c) == 0xd && self->field_320 == 1 && self->field_2A8)
        cGUIInst_playSequence(self->field_2A8, 0x25, 0);
    if (!(self->field_298 & 1) && self->field_2A8) {
        s32 id = 0x25;
        if (((Item *)self->field_2A8)->id != id && self->field_2D0 != 0)
            CALL_FPTR((*(VT **)self)->f98)(self, self->field_2D0, 1);
        cGUIInst_playSequence(self->field_2A8, id, 0);
    }
}
