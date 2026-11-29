#include "types.h"
#include "ptr.h"
typedef struct MtDTI { P(void) vt; } MtDTI;
extern MtDTI *MtDTI_MtDTI(MtDTI *self, const char *name, MtDTI *parent, u32 size, u32 a, u32 b, u32 c);
extern int func_00a443b0(void *obj, void (*dtor)(void *), void *dso);
extern void func_0032e370(void *);
extern MtDTI sAppSystemBase_DTI, cSystem_DTI;
extern P(void) data_00b6e1b4;
extern u8 svcExitProcess;
static __inline MtDTI *ctor(MtDTI *self, const char *name, MtDTI *parent, u32 size)
{
    MtDTI *d = MtDTI_MtDTI(self, name, parent, size, 0, 1, 0);
    d->vt = &data_00b6e1b4;
    return d;
}
void sti_00a8d5f4(void)
{
    func_00a443b0(ctor(&sAppSystemBase_DTI, "sAppSystemBase", &cSystem_DTI, 0x14), func_0032e370, &svcExitProcess);
}
