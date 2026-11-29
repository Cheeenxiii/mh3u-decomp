/* name: updateItemState */
#include "game/uIDPanelButton.h"
#include "ptr.h"

typedef void FnF98(void *self, s32 a, s32 b);
typedef struct VT { u8 pad[0x98]; FPTR(FnF98) f98; } VT;
typedef struct Item { u8 pad[0xc]; s32 id; } Item;
extern void cGUIInst_playSequence(u8 *arg0, s32 arg1, s32 arg2);

void uIDPanelButton_vf77(uIDPanelButton *self)
{
    if (LD(s32, self, 0x17c) == 0xd && self->field_320 == 1 && self->field_2A8)
        cGUIInst_playSequence(self->field_2A8, 0x24, 0);
    if (!(self->field_298 & 1) && self->field_2A8) {
        s32 id = 0x24;
        if (((Item *)self->field_2A8)->id != id && self->field_2C8 != 0) {
            CALL_FPTR((*(VT **)self)->f98)(self, self->field_2C8, 1);
        }
        cGUIInst_playSequence(self->field_2A8, id, 0);
    }
}
