#include "types.h"

extern void uID_createProperty();
typedef struct { char pad[0x17c]; int state; } Obj;
extern void updateState_0054937c(Obj *self, float dt);
extern void func_002fb870(Obj *self);



void uIDCommonBack_vf58(Obj *self)
{
    updateState_0054937c(self, 1.0f);
    if (self->state == 4)
        func_002fb870(self);
}
