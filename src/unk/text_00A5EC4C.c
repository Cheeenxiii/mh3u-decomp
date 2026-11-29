#include "types.h"
#include "ptr.h"
typedef struct MtDTI { P(void) vt; } MtDTI;
extern MtDTI *MtDTI_MtDTI(MtDTI *self, const char *name, MtDTI *parent, u32 size, u32 a, u32 b, u32 c);
extern int func_00a443b0(void *obj, void (*dtor)(void *), void *dso);
extern void func_0087f704(void *);
extern MtDTI sApplet_DTI, cSystem_DTI;
extern P(void) data_00b75578;
extern u8 svcExitProcess;
static __inline MtDTI *ctor(MtDTI *self, const char *name, MtDTI *parent, u32 size)
{
    MtDTI *d = MtDTI_MtDTI(self, name, parent, size, 0, 0, 0);
    d->vt = &data_00b75578;
    return d;
}
void sti_00a5ec4c(void)
{
    func_00a443b0(ctor(&sApplet_DTI, "sApplet", &cSystem_DTI, 0x1518), func_0087f704, &svcExitProcess);
}
