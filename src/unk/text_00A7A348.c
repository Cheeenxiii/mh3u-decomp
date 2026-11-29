#include "types.h"
#include "ptr.h"
typedef struct MtDTI { P(void) vt; } MtDTI;
extern MtDTI *MtDTI_MtDTI(MtDTI *self, const char *name, MtDTI *parent, u32 size, u32 a, u32 b, u32 c);
extern int func_00a443b0(void *obj, void (*dtor)(void *), void *dso);
extern void func_002549f8(void *);
extern MtDTI rDynamicSbc_DTI, cResource_DTI;
extern P(void) data_00b6cd68;
extern u8 svcExitProcess;
static __inline MtDTI *ctor(MtDTI *self, const char *name, MtDTI *parent, u32 size)
{
    MtDTI *d = MtDTI_MtDTI(self, name, parent, size, 0, 0, 0);
    d->vt = &data_00b6cd68;
    return d;
}
void sti_00a7a348(void)
{
    func_00a443b0(ctor(&rDynamicSbc_DTI, "rDynamicSbc", &cResource_DTI, 0x190), func_002549f8, &svcExitProcess);
}
