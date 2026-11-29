#include "types.h"
#include "ptr.h"
typedef struct MtDTI { P(void) vt; } MtDTI;
extern MtDTI *MtDTI_MtDTI(MtDTI *self, const char *name, MtDTI *parent, u32 size, u32 a, u32 b, u32 c);
extern int func_00a443b0(void *obj, void (*dtor)(void *), void *dso);
extern void func_003a3434(void *);
extern MtDTI uOutlineFilter_DTI, uFilter_DTI;
extern P(void) data_00b6e4b4;
extern u8 svcExitProcess;
static __inline MtDTI *ctor(MtDTI *self, const char *name, MtDTI *parent, u32 size)
{
    MtDTI *d = MtDTI_MtDTI(self, name, parent, size, 0, 0, 0);
    d->vt = &data_00b6e4b4;
    return d;
}
void sti_00a8f35c(void)
{
    func_00a443b0(ctor(&uOutlineFilter_DTI, "uOutlineFilter", &uFilter_DTI, 0x48), func_003a3434, &svcExitProcess);
}
