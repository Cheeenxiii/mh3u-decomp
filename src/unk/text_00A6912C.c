#include "types.h"
#include "ptr.h"
typedef struct MtDTI { P(void) vt; } MtDTI;
extern MtDTI *MtDTI_MtDTI(MtDTI *self, const char *name, MtDTI *parent, u32 size, u32 a, u32 b, u32 c);
extern int func_00a443b0(void *obj, void (*dtor)(void *), void *dso);
extern void func_00573a5c(void *);
extern MtDTI nDraw_Scene_DTI, nDraw_Resource_DTI;
extern P(void) data_00b732b0;
extern u8 svcExitProcess;
static __inline MtDTI *ctor(MtDTI *self, const char *name, MtDTI *parent, u32 size)
{
    MtDTI *d = MtDTI_MtDTI(self, name, parent, size, 0, 0, 0);
    d->vt = &data_00b732b0;
    return d;
}
void sti_00a6912c(void)
{
    func_00a443b0(ctor(&nDraw_Scene_DTI, "nDraw::Scene", &nDraw_Resource_DTI, 0x130), func_00573a5c, &svcExitProcess);
}
