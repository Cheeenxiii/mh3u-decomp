#include "ptr.h"
typedef struct { P(void) vt; char pad[0x74]; char b78; } Obj;
extern char data_00b6cb68[];
extern Obj *MtThread_vf0(Obj *self);
extern void func_0093abac(Obj *self);

void MtThread_start_0054de0c(Obj *self)
{
    self->vt = ((void *)0xb72178);
    self->b78 = 0;
    func_0093abac(MtThread_vf0(self));
}
