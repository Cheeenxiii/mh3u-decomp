#include "types.h"
#include "ptr.h"

void updateVisible(s32 arg0);
extern void uID_createProperty();
typedef struct { char pad[0x17c]; int state; } Obj;
extern void updateState_0054937c(Obj *self, float dt);
extern void func_003c3ca4(Obj *self);

void func_003c3c58(u8 *self) {
    if (LD(s32, self, 0x17C) == 3) {
        updateVisible((s32) self);
    }
}

void uIDResidentLoad_createProperty(void)
{
    uID_createProperty();
}

void uIDResidentLoad_vf58(Obj *self)
{
    updateState_0054937c(self, 1.0f);
    if (self->state == 3)
        func_003c3ca4(self);
}
