#include "types.h"
#include "ptr.h"
typedef struct MtDTI { P(void) vt; } MtDTI;
extern MtDTI *MtDTI_MtDTI(MtDTI *self, const char *name, MtDTI *parent, u32 size, u32 a, u32 b, u32 c);
extern int func_00a443b0(void *obj, void (*dtor)(void *), void *dso);
extern void func_003b3978(void *);
extern MtDTI rGeometry2Group_DTI, cResource_DTI;
extern P(void) data_00b6e9d0;
extern u8 svcExitProcess;
static __inline MtDTI *ctor(MtDTI *self, const char *name, MtDTI *parent, u32 size)
{
    MtDTI *d = MtDTI_MtDTI(self, name, parent, size, 0, 0, 0);
    d->vt = &data_00b6e9d0;
    return d;
}
void sti_00a947ec(void)
{
    func_00a443b0(ctor(&rGeometry2Group_DTI, "rGeometry2Group", &cResource_DTI, 0x80), func_003b3978, &svcExitProcess);
}
