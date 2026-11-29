#include "types.h"
#include "ptr.h"
typedef struct MtDTI { P(void) vt; } MtDTI;
extern MtDTI *MtDTI_MtDTI(MtDTI *self, const char *name, MtDTI *parent, u32 size, u32 a, u32 b, u32 c);
extern int func_00a443b0(void *obj, void (*dtor)(void *), void *dso);
extern void func_00253c6c(void *);
extern MtDTI rConstraint_DTI, cResource_DTI;
extern P(void) data_00b6ccf8;
extern u8 svcExitProcess;
static __inline MtDTI *ctor(MtDTI *self, const char *name, MtDTI *parent, u32 size)
{
    MtDTI *d = MtDTI_MtDTI(self, name, parent, size, 0, 1, 0);
    d->vt = &data_00b6ccf8;
    return d;
}
void sti_00a7a154(void)
{
    func_00a443b0(ctor(&rConstraint_DTI, "rConstraint", &cResource_DTI, 0x68), func_00253c6c, &svcExitProcess);
}
