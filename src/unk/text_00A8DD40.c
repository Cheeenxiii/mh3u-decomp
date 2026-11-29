#include "types.h"
#include "ptr.h"
typedef struct MtDTI { P(void) vt; } MtDTI;
extern MtDTI *MtDTI_MtDTI(MtDTI *self, const char *name, MtDTI *parent, u32 size, u32 a, u32 b, u32 c);
extern int func_00a443b0(void *obj, void (*dtor)(void *), void *dso);
extern void func_0033b910(void *);
extern MtDTI uGeometry2Base_DTI, cUnit_DTI;
extern P(void) data_00b6e2c0;
extern u8 svcExitProcess;
static __inline MtDTI *ctor(MtDTI *self, const char *name, MtDTI *parent, u32 size)
{
    MtDTI *d = MtDTI_MtDTI(self, name, parent, size, 0, 1, 0);
    d->vt = &data_00b6e2c0;
    return d;
}
void sti_00a8dd40(void)
{
    func_00a443b0(ctor(&uGeometry2Base_DTI, "uGeometry2Base", &cUnit_DTI, 0x30), func_0033b910, &svcExitProcess);
}
