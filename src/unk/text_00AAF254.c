#include "types.h"
#include "ptr.h"
typedef struct MtDTI { P(void) vt; } MtDTI;
extern MtDTI *MtDTI_MtDTI(MtDTI *self, const char *name, MtDTI *parent, u32 size, u32 a, u32 b, u32 c);
extern int func_00a443b0(void *obj, void (*dtor)(void *), void *dso);
extern void func_0047e03c(void *);
extern MtDTI cParticleGeneratorModel_DTI, cParticleGenerator_DTI;
extern P(void) data_00b70310;
extern u8 svcExitProcess;
static __inline MtDTI *ctor(MtDTI *self, const char *name, MtDTI *parent, u32 size)
{
    MtDTI *d = MtDTI_MtDTI(self, name, parent, size, 0, 0, 0);
    d->vt = &data_00b70310;
    return d;
}
void sti_00aaf254(void)
{
    func_00a443b0(ctor(&cParticleGeneratorModel_DTI, "cParticleGeneratorModel", &cParticleGenerator_DTI, 0x1c0), func_0047e03c, &svcExitProcess);
}
