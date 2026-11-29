#include "types.h"
typedef struct MtDTI { void *vt; } MtDTI;
extern MtDTI *MtDTI_MtDTI(MtDTI *self, const char *name, MtDTI *parent, u32 size, u32 a, u32 b, u32 c);
extern int func_00a443b0(void *obj, void (*dtor)(void *), void *dso);
extern void func_00884b30(void *);
extern MtDTI sEffect_DTI, cSystem_DTI;
extern void *data_00b755e8;
extern u8 svcExitProcess;
static __inline MtDTI *ctor(MtDTI *self, const char *name, MtDTI *parent, u32 size)
{
    MtDTI *d = MtDTI_MtDTI(self, name, parent, size, 0, 0, 0);
    d->vt = &data_00b755e8;
    return d;
}
void func_00a5edd4(void)
{
    func_00a443b0(ctor(&sEffect_DTI, "sEffect", &cSystem_DTI, 0x1c8), func_00884b30, &svcExitProcess);
}
