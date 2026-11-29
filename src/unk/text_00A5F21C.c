#include "types.h"
#include "ptr.h"
typedef struct MtDTI { P(void) vt; } MtDTI;
extern MtDTI *MtDTI_MtDTI(MtDTI *self, const char *name, MtDTI *parent, u32 size, u32 a, u32 b, u32 c);
extern int func_00a443b0(void *obj, void (*dtor)(void *), void *dso);
extern void func_008a1f24(void *);
extern MtDTI uEffect_DTI, uBaseEffect_DTI;
extern P(void) data_00b756cc;
extern u8 svcExitProcess;
static __inline MtDTI *ctor(MtDTI *self, const char *name, MtDTI *parent, u32 size)
{
    MtDTI *d = MtDTI_MtDTI(self, name, parent, size, 0, 0, 0);
    d->vt = &data_00b756cc;
    return d;
}
void sti_00a5f21c(void)
{
    func_00a443b0(ctor(&uEffect_DTI, "uEffect", &uBaseEffect_DTI, 0x210), func_008a1f24, &svcExitProcess);
}
