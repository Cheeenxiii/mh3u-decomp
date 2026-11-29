#include "types.h"
#include "ptr.h"
typedef struct MtDTI { P(void) vt; } MtDTI;
extern MtDTI *MtDTI_MtDTI(MtDTI *self, const char *name, MtDTI *parent, u32 size, u32 a, u32 b, u32 c);
extern int func_00a443b0(void *obj, void (*dtor)(void *), void *dso);
extern void func_008726d8(void *);
extern MtDTI aViewer_DTI, cArea_DTI;
extern P(void) data_00b753a8;
extern u8 svcExitProcess;
static __inline MtDTI *ctor(MtDTI *self, const char *name, MtDTI *parent, u32 size)
{
    MtDTI *d = MtDTI_MtDTI(self, name, parent, size, 0, 0, 0);
    d->vt = &data_00b753a8;
    return d;
}
void sti_00a5e520(void)
{
    func_00a443b0(ctor(&aViewer_DTI, "aViewer", &cArea_DTI, 0x1c), func_008726d8, &svcExitProcess);
}
