#include "types.h"
#include "ptr.h"
typedef struct MtDTI { P(void) vt; } MtDTI;
extern MtDTI *MtDTI_MtDTI(MtDTI *self, const char *name, MtDTI *parent, u32 size, u32 a, u32 b, u32 c);
extern int func_00a443b0(void *obj, void (*dtor)(void *), void *dso);
extern void func_00315ac4(void *);
extern MtDTI uSimpleEffect_DTI, uBaseEffect_DTI;
extern P(void) data_00b6dcec;
extern u8 svcExitProcess;
static __inline MtDTI *ctor(MtDTI *self, const char *name, MtDTI *parent, u32 size)
{
    MtDTI *d = MtDTI_MtDTI(self, name, parent, size, 0, 0, 0);
    d->vt = &data_00b6dcec;
    return d;
}
void sti_00a8c32c(void)
{
    func_00a443b0(ctor(&uSimpleEffect_DTI, "uSimpleEffect", &uBaseEffect_DTI, 0x1e0), func_00315ac4, &svcExitProcess);
}
