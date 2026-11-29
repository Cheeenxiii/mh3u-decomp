#include "types.h"
#include "ptr.h"
typedef struct MtDTI { P(void) vt; } MtDTI;
extern MtDTI *MtDTI_MtDTI(MtDTI *self, const char *name, MtDTI *parent, u32 size, u32 a, u32 b, u32 c);
extern int func_00a443b0(void *obj, void (*dtor)(void *), void *dso);
extern void func_00153648(void *);
extern MtDTI rCollision_DTI, cResource_DTI;
extern P(void) data_00b6b690;
extern u8 svcExitProcess;
static __inline MtDTI *ctor(MtDTI *self, const char *name, MtDTI *parent, u32 size)
{
    MtDTI *d = MtDTI_MtDTI(self, name, parent, size, 0, 0, 0);
    d->vt = &data_00b6b690;
    return d;
}
void sti_00a69200(void)
{
    func_00a443b0(ctor(&rCollision_DTI, "rCollision", &cResource_DTI, 0xd0), func_00153648, &svcExitProcess);
}
