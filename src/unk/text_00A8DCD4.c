#include "types.h"
#include "ptr.h"
typedef struct MtDTI { P(void) vt; } MtDTI;
extern MtDTI *MtDTI_MtDTI(MtDTI *self, const char *name, MtDTI *parent, u32 size, u32 a, u32 b, u32 c);
extern int func_00a443b0(void *obj, void (*dtor)(void *), void *dso);
extern void func_0033b3e0(void *);
extern MtDTI uEffectEmitter_DTI, cUnit_DTI;
extern P(void) data_00b6e2ac;
extern u8 svcExitProcess;
static __inline MtDTI *ctor(MtDTI *self, const char *name, MtDTI *parent, u32 size)
{
    MtDTI *d = MtDTI_MtDTI(self, name, parent, size, 0, 0, 0);
    d->vt = &data_00b6e2ac;
    return d;
}
void sti_00a8dcd4(void)
{
    func_00a443b0(ctor(&uEffectEmitter_DTI, "uEffectEmitter", &cUnit_DTI, 0xe0), func_0033b3e0, &svcExitProcess);
}
