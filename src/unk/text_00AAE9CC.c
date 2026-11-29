#include "types.h"
#include "ptr.h"
typedef struct MtDTI { P(void) vt; } MtDTI;
extern MtDTI *MtDTI_MtDTI(MtDTI *self, const char *name, MtDTI *parent, u32 size, u32 a, u32 b, u32 c);
extern int func_00a443b0(void *obj, void (*dtor)(void *), void *dso);
extern void func_00572fc8(void *);
extern MtDTI nDraw_DepthStencilState_DTI, nDraw_Resource_DTI;
extern P(void) data_00b73208;
extern u8 svcExitProcess;
static __inline MtDTI *ctor(MtDTI *self, const char *name, MtDTI *parent, u32 size)
{
    MtDTI *d = MtDTI_MtDTI(self, name, parent, size, 0, 0, 0);
    d->vt = &data_00b73208;
    return d;
}
void sti_00aae9cc(void)
{
    func_00a443b0(ctor(&nDraw_DepthStencilState_DTI, "nDraw::DepthStencilState", &nDraw_Resource_DTI, 0x30), func_00572fc8, &svcExitProcess);
}
