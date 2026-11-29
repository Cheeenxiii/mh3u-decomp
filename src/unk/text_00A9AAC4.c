#include "types.h"
#include "ptr.h"
typedef struct MtDTI { P(void) vt; } MtDTI;
extern MtDTI *MtDTI_MtDTI(MtDTI *self, const char *name, MtDTI *parent, u32 size, u32 a, u32 b, u32 c);
extern int func_00a443b0(void *obj, void (*dtor)(void *), void *dso);
extern void func_0056d194(void *);
extern MtDTI nDraw_MaterialNull_DTI, nDraw_Material_DTI;
extern P(void) data_00b72810;
extern u8 svcExitProcess;
static __inline MtDTI *ctor(MtDTI *self, const char *name, MtDTI *parent, u32 size)
{
    MtDTI *d = MtDTI_MtDTI(self, name, parent, size, 0, 0, 0);
    d->vt = &data_00b72810;
    return d;
}
void sti_00a9aac4(void)
{
    func_00a443b0(ctor(&nDraw_MaterialNull_DTI, "nDraw::MaterialNull", &nDraw_Material_DTI, 0x108), func_0056d194, &svcExitProcess);
}
