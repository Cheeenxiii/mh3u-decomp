#include "types.h"
#include "ptr.h"

extern s32 data_00cb8f84;
typedef struct MtDTI { P(void) vt; } MtDTI;
extern MtDTI *MtDTI_MtDTI(MtDTI *self, const char *name, MtDTI *parent, u32 size, u32 a, u32 b, u32 c);
extern int func_00a443b0(void *obj, void (*dtor)(void *), void *dso);
extern void func_0089c6f8(void *);
extern MtDTI uCamera_DTI, cUnit_DTI;
extern P(void) data_00b756a4;
extern u8 svcExitProcess;

void sti_00a5f108(void) {
    data_00cb8f84 = 0;
}

static __inline MtDTI *ctor(MtDTI *self, const char *name, MtDTI *parent, u32 size)
{
    MtDTI *d = MtDTI_MtDTI(self, name, parent, size, 0, 1, 0);
    d->vt = &data_00b756a4;
    return d;
}
void sti_00a5f11c(void)
{
    func_00a443b0(ctor(&uCamera_DTI, "uCamera", &cUnit_DTI, 0xd0), func_0089c6f8, &svcExitProcess);
}
