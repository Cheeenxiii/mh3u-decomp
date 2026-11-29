#include "types.h"
#include "ptr.h"
typedef struct MtDTI { P(void) vt; } MtDTI;
extern MtDTI *MtDTI_MtDTI(MtDTI *self, const char *name, MtDTI *parent, u32 size, u32 a, u32 b, u32 c);
extern int func_00a443b0(void *obj, void (*dtor)(void *), void *dso);
extern void func_0024c264(void *);
extern MtDTI cPrimBuffer_DTI, cPrimObj_DTI;
extern P(void) data_00b6cc58;
extern u8 svcExitProcess;
static __inline MtDTI *ctor(MtDTI *self, const char *name, MtDTI *parent, u32 size)
{
    MtDTI *d = MtDTI_MtDTI(self, name, parent, size, 0, 0, 0);
    d->vt = &data_00b6cc58;
    return d;
}
void sti_00a782e0(void)
{
    func_00a443b0(ctor(&cPrimBuffer_DTI, "cPrimBuffer", &cPrimObj_DTI, 0x18), func_0024c264, &svcExitProcess);
}
