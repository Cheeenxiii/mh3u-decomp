#include "types.h"
#include "ptr.h"
typedef struct MtDTI { P(void) vt; } MtDTI;
extern MtDTI *MtDTI_MtDTI(MtDTI *self, const char *name, MtDTI *parent, u32 size, u32 a, u32 b, u32 c);
extern int func_00a443b0(void *obj, void (*dtor)(void *), void *dso);
extern void func_002d9e20(void *);
extern MtDTI cZoneContents_DTI, data_00d6d7f4;
extern P(void) data_00b6d91c;
extern u8 svcExitProcess;
static __inline MtDTI *ctor(MtDTI *self, const char *name, MtDTI *parent, u32 size)
{
    MtDTI *d = MtDTI_MtDTI(self, name, parent, size, 0, 0, 0);
    d->vt = &data_00b6d91c;
    return d;
}
void sti_00a87754(void)
{
    func_00a443b0(ctor(&cZoneContents_DTI, "cZoneContents", &data_00d6d7f4, 0x10), func_002d9e20, &svcExitProcess);
}
