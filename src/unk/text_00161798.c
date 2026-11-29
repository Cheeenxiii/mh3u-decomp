#include "types.h"
#include "ptr.h"

typedef struct Obj { u8 pad[0x3f0]; P(void) f3f4; } Obj;
extern void func_0025e264(void *p);
extern void *func_001d0c2c(u32 size, u32 align);
extern void *func_001d0b64(void *self);
extern void func_001ce504(void *self, void *a);
extern void sUnit_addBottom(void *mgr, s32 line, void *unit, u64 flags);
extern P(void) data_00ca898c;
extern void func_0025ebcc(void *p);

void func_00161798(Obj *self)
{
    if (self->f3f4)
        func_0025e264(self->f3f4);
}

void func_001617ac(void *unused, void *a)
{
    void *m = func_001d0c2c(0x148, 0x10);
    void *p = m ? func_001d0b64(m) : 0;
    func_001ce504(p, a);
    sUnit_addBottom(data_00ca898c, 0xd, p, 0x8000000);
}

void func_00161810(Obj *self)
{
    if (self->f3f4)
        func_0025ebcc(self->f3f4);
}
