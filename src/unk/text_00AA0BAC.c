#include "types.h"
#include "ptr.h"
typedef struct MtDTI { P(void) vt; } MtDTI;
extern MtDTI *MtDTI_MtDTI(MtDTI *self, const char *name, MtDTI *parent, u32 size, u32 a, u32 b, u32 c);
extern int func_00a443b0(void *obj, void (*dtor)(void *), void *dso);
extern void func_00414988(void *);
extern MtDTI cPrimBufferManager_DTI, cPrimObj_DTI;
extern P(void) data_00b6f900;
extern u8 svcExitProcess;
static __inline MtDTI *ctor(MtDTI *self, const char *name, MtDTI *parent, u32 size)
{
    MtDTI *d = MtDTI_MtDTI(self, name, parent, size, 0, 0, 0);
    d->vt = &data_00b6f900;
    return d;
}
void sti_00aa0bac(void)
{
    func_00a443b0(ctor(&cPrimBufferManager_DTI, "cPrimBufferManager", &cPrimObj_DTI, 0x34), func_00414988, &svcExitProcess);
}
