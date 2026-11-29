#include "types.h"
#include "ptr.h"
typedef struct MtDTI { P(void) vt; } MtDTI;
extern MtDTI *MtDTI_MtDTI(MtDTI *self, const char *name, MtDTI *parent, u32 size, u32 a, u32 b, u32 c);
extern int func_00a443b0(void *obj, void (*dtor)(void *), void *dso);
extern void func_00318908(void *);
extern MtDTI MtCollisionGjk_DTI, data_00d6d7f4;
extern P(void) data_00b6dd38;
extern u8 svcExitProcess;
static __inline MtDTI *ctor(MtDTI *self, const char *name, MtDTI *parent, u32 size)
{
    MtDTI *d = MtDTI_MtDTI(self, name, parent, size, 0, 0, 0);
    d->vt = &data_00b6dd38;
    return d;
}
void sti_00a8c434(void)
{
    func_00a443b0(ctor(&MtCollisionGjk_DTI, "MtCollisionGjk", &data_00d6d7f4, 0x1a0), func_00318908, &svcExitProcess);
}
