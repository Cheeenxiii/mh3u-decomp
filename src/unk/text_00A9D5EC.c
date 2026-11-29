#include "types.h"
#include "ptr.h"
typedef struct MtDTI { P(void) vt; } MtDTI;
extern MtDTI *MtDTI_MtDTI(MtDTI *self, const char *name, MtDTI *parent, u32 size, u32 a, u32 b, u32 c);
extern int func_00a443b0(void *obj, void (*dtor)(void *), void *dso);
extern void func_003fa8d8(void *);
extern MtDTI uRadialBlurFilter_DTI, uFilter_DTI;
extern P(void) data_00b6f7ac;
extern u8 svcExitProcess;
static __inline MtDTI *ctor(MtDTI *self, const char *name, MtDTI *parent, u32 size)
{
    MtDTI *d = MtDTI_MtDTI(self, name, parent, size, 0, 0, 0);
    d->vt = &data_00b6f7ac;
    return d;
}
void sti_00a9d5ec(void)
{
    func_00a443b0(ctor(&uRadialBlurFilter_DTI, "uRadialBlurFilter", &uFilter_DTI, 0xc0), func_003fa8d8, &svcExitProcess);
}
