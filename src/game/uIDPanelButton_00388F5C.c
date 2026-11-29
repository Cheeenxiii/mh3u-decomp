#include "types.h"
#include "ptr.h"
#include "game/uIDPanelButton.h"

typedef struct {
    s32 sp0;
    s32 sp4;
} Args;
typedef struct Obj { P(void) vt; } Obj;
extern Obj *initState_00389498(Obj *self);
extern P(void) uIDPanelButtonArrow_vftable;
/* name: handleItemState */
typedef void FnF98(void *self, s32 a, s32 b);
typedef struct VT { u8 pad[0x98]; FPTR(FnF98) f98; } VT;
typedef struct Item { u8 pad[0xc]; s32 id; } Item;
extern void cGUIInst_playSequence(u8 *arg0, s32 arg1, s32 arg2);

typedef s32 VFn49(void **, Args *);
void func_00388f60(void **arg0) {
    Args a;

    a = LD(Args, arg0, 0x240);
    VCALL(arg0, 0x49, VFn49)(arg0, &a);
}

Obj *func_0043468c(Obj *self);

void uIDPanelButton_vf78(uIDPanelButton *self)
{
    if (LD(s32, self, 0x17c) == 0xd && self->field_320 == 1 && self->field_2A8)
        cGUIInst_playSequence(self->field_2A8, 0x53, 0);
    if (!(self->field_298 & 1) && self->field_2A8) {
        s32 id = 0x3;
        if (((Item *)self->field_2A8)->id != id && self->field_2CC != 0)
            CALL_FPTR((*(VT **)self)->f98)(self, self->field_2CC, 1);
        cGUIInst_playSequence(self->field_2A8, id, 0);
    }
}
