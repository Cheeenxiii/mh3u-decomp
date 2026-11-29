#include "types.h"
#include "game/uIDPanelButton.h"

typedef struct {
    s32 sp0;
    s32 sp4;
} Args;
typedef struct Obj { void *vt; } Obj;
extern Obj *initState_00389498(Obj *self);
extern void *uIDPanelButtonArrow_vftable;
/* name: handleItemState */
typedef struct VT { u8 pad[0x98]; void (*f98)(void *self, s32 a, s32 b); } VT;
typedef struct Item { u8 pad[0xc]; s32 id; } Item;
extern void uIDCockpitItem_setId(u8 *arg0, s32 arg1, s32 arg2);

void func_00388f60(void **arg0) {
    Args a;

    a = *(Args *)((u8 *)arg0 + 0x240);
    (*(s32 (**)(void **, Args *))((u8 *)(*arg0) + 0x124))(arg0, &a);
}

Obj *func_0043468c(Obj *self);

void uIDPanelButton_vf78(uIDPanelButton *self)
{
    if (*(s32 *)((u8 *)self + 0x17c) == 0xd && self->field_320 == 1 && self->field_2A8)
        uIDCockpitItem_setId(self->field_2A8, 0x53, 0);
    if (!(self->field_298 & 1) && self->field_2A8) {
        s32 id = 0x3;
        if (((Item *)self->field_2A8)->id != id && self->field_2CC != 0)
            (*(VT **)self)->f98(self, self->field_2CC, 1);
        uIDCockpitItem_setId(self->field_2A8, id, 0);
    }
}
