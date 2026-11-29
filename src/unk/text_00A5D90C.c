#include "types.h"
#include "ptr.h"
typedef struct MtDTI { P(void) vt; } MtDTI;
extern MtDTI *MtDTI_MtDTI(MtDTI *self, const char *name, MtDTI *parent, u32 size, u32 a, u32 b, u32 c);
extern int func_00a443b0(void *obj, void (*dtor)(void *), void *dso);
extern void func_0086d868(void *);
extern MtDTI uOcean_DTI, cUnit_DTI;
extern P(void) data_00b7528c;
extern u8 svcExitProcess;
static __inline MtDTI *ctor(MtDTI *self, const char *name, MtDTI *parent, u32 size)
{
    MtDTI *d = MtDTI_MtDTI(self, name, parent, size, 0, 0, 0);
    d->vt = &data_00b7528c;
    return d;
}
void sti_00a5d90c(void)
{
    func_00a443b0(ctor(&uOcean_DTI, "uOcean", &cUnit_DTI, 0x108), func_0086d868, &svcExitProcess);
}
