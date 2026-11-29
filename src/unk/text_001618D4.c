#include "types.h"
#include "ptr.h"

typedef struct Obj { u8 pad[0x3f0]; P(void) f3f4; } Obj;
extern void func_0025e608(void *p);
extern void func_0025e2b0(void *p);
extern void *func_001a123c(u32 size, u32 align);
extern void *init_001a1198(void *self);
extern void func_001a0e6c(void *self, void *a);
extern void sUnit_addBottom(void *mgr, s32 line, void *unit, u64 flags);
extern P(void) data_00ca898c;
extern void startMotion(void *self, void *a);

void func_001618d4(Obj *self)
{
    if (self->f3f4)
        func_0025e608(self->f3f4);
}

void func_001618e8(Obj *self)
{
    if (self->f3f4)
        func_0025e2b0(self->f3f4);
}

void func_001618fc(void *unused, void *a)
{
    void *m = func_001a123c(0xe8, 0x10);
    void *p = m ? init_001a1198(m) : 0;
    func_001a0e6c(p, a);
    sUnit_addBottom(data_00ca898c, 0xd, p, 0x8000000);
}

void func_00161960(void *unused, void *a)
{
    void *m = func_001a123c(0xe8, 0x10);
    void *p = m ? init_001a1198(m) : 0;
    startMotion(p, a);
    sUnit_addBottom(data_00ca898c, 0xd, p, 0x8000000);
}
