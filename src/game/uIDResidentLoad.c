#include "types.h"

extern void func_00535b08();
typedef struct { char pad[0x17c]; int state; } Obj;
extern void updateState_0054937c(Obj *self, float dt);
extern void func_003c3ca4(Obj *self);

void func_003c3c6c(void)
{
    func_00535b08();
}

void uIDResidentLoad_vf58(Obj *self)
{
    updateState_0054937c(self, 1.0f);
    if (self->state == 3)
        func_003c3ca4(self);
}
