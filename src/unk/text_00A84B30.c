#include "types.h"
#include "ptr.h"
typedef struct MtDTI { P(void) vt; } MtDTI;
extern MtDTI *MtDTI_MtDTI(MtDTI *self, const char *name, MtDTI *parent, u32 size, u32 a, u32 b, u32 c);
extern int func_00a443b0(void *obj, void (*dtor)(void *), void *dso);
extern void func_0029db80(void *);
extern MtDTI rLtSoundBank_DTI, cResource_DTI;
extern P(void) data_00b6d348;
extern u8 svcExitProcess;
static __inline MtDTI *ctor(MtDTI *self, const char *name, MtDTI *parent, u32 size)
{
    MtDTI *d = MtDTI_MtDTI(self, name, parent, size, 0, 0, 0);
    d->vt = &data_00b6d348;
    return d;
}
void sti_00a84b30(void)
{
    func_00a443b0(ctor(&rLtSoundBank_DTI, "rLtSoundBank", &cResource_DTI, 0x78), func_0029db80, &svcExitProcess);
}
