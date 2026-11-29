#include "types.h"
#include "ptr.h"
typedef struct MtDTI { P(void) vt; } MtDTI;
extern MtDTI *MtDTI_MtDTI(MtDTI *self, const char *name, MtDTI *parent, u32 size, u32 a, u32 b, u32 c);
extern int func_00a443b0(void *obj, void (*dtor)(void *), void *dso);
extern void func_00565ed4(void *);
extern MtDTI nDraw_BlendState_DTI, nDraw_Resource_DTI;
extern P(void) data_00b72654;
extern u8 svcExitProcess;
static __inline MtDTI *ctor(MtDTI *self, const char *name, MtDTI *parent, u32 size)
{
    MtDTI *d = MtDTI_MtDTI(self, name, parent, size, 0, 0, 0);
    d->vt = &data_00b72654;
    return d;
}
void sti_00a942d8(void)
{
    func_00a443b0(ctor(&nDraw_BlendState_DTI, "nDraw::BlendState", &nDraw_Resource_DTI, 0x38), func_00565ed4, &svcExitProcess);
}
