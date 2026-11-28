#include "game/uIDPanelButton.h"
typedef struct VT { u8 pad[0x98]; void (*f98)(void *self, s32 a, s32 b); } VT;
typedef struct Item { u8 pad[0xc]; s32 id; } Item;
extern void uIDCockpitItem_setId(void *item, s32 id, s32 b);
void uIDPanelButton_vf79(uIDPanelButton *self)
{
    if (*(s32 *)((u8 *)self + 0x17c) == 0xd && self->field_320 == 1 && self->field_2A8)
        uIDCockpitItem_setId(self->field_2A8, 0x25, 0);
    if (!(self->field_298 & 1) && self->field_2A8) {
        s32 id = 0x25;
        if (((Item *)self->field_2A8)->id != id && self->field_2D0 != 0)
            (*(VT **)self)->f98(self, self->field_2D0, 1);
        uIDCockpitItem_setId(self->field_2A8, id, 0);
    }
}
