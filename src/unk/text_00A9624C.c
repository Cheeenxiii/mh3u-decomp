#include "types.h"
#include "ptr.h"
typedef struct MtDTI { P(void) vt; } MtDTI;
extern MtDTI *MtDTI_MtDTI(MtDTI *self, const char *name, MtDTI *parent, u32 size, u32 a, u32 b, u32 c);
extern int func_00a443b0(void *obj, void (*dtor)(void *), void *dso);
extern void func_00566854(void *);
extern MtDTI nDraw_InputLayout_DTI, nDraw_Resource_DTI;
extern P(void) data_00b72700;
extern u8 svcExitProcess;
static __inline MtDTI *ctor(MtDTI *self, const char *name, MtDTI *parent, u32 size)
{
    MtDTI *d = MtDTI_MtDTI(self, name, parent, size, 0, 0, 0);
    d->vt = &data_00b72700;
    return d;
}
void sti_00a9624c(void)
{
    func_00a443b0(ctor(&nDraw_InputLayout_DTI, "nDraw::InputLayout", &nDraw_Resource_DTI, 0x3c), func_00566854, &svcExitProcess);
}
