#include "types.h"
#include "ptr.h"
typedef struct MtDTI { P(void) vt; } MtDTI;
extern MtDTI *MtDTI_MtDTI(MtDTI *self, const char *name, MtDTI *parent, u32 size, u32 a, u32 b, u32 c);
extern int func_00a443b0(void *obj, void (*dtor)(void *), void *dso);
extern void func_002db6bc(void *);
extern MtDTI rVramLoadList_DTI, cResource_DTI;
extern P(void) data_00b6d9b4;
extern u8 svcExitProcess;
static __inline MtDTI *ctor(MtDTI *self, const char *name, MtDTI *parent, u32 size)
{
    MtDTI *d = MtDTI_MtDTI(self, name, parent, size, 0, 0, 0);
    d->vt = &data_00b6d9b4;
    return d;
}
void sti_00a8a0c8(void)
{
    func_00a443b0(ctor(&rVramLoadList_DTI, "rVramLoadList", &cResource_DTI, 0x68), func_002db6bc, &svcExitProcess);
}
