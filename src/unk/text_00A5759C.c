#include "types.h"
#include "ptr.h"
typedef struct MtDTI { P(void) vt; } MtDTI;
extern MtDTI *MtDTI_MtDTI(MtDTI *self, const char *name, MtDTI *parent, u32 size, u32 a, u32 b, u32 c);
extern int func_00a443b0(void *obj, void (*dtor)(void *), void *dso);
extern void func_005c9744(void *);
extern MtDTI sGrass_DTI, cSystem_DTI;
extern P(void) data_00b742dc;
extern u8 svcExitProcess;
static __inline MtDTI *ctor(MtDTI *self, const char *name, MtDTI *parent, u32 size)
{
    MtDTI *d = MtDTI_MtDTI(self, name, parent, size, 0, 0, 0);
    d->vt = &data_00b742dc;
    return d;
}
void sti_00a5759c(void)
{
    func_00a443b0(ctor(&sGrass_DTI, "sGrass", &cSystem_DTI, 0x68), func_005c9744, &svcExitProcess);
}
