#include "types.h"
#include "ptr.h"
typedef struct MtDTI { P(void) vt; } MtDTI;
extern MtDTI *MtDTI_MtDTI(MtDTI *self, const char *name, MtDTI *parent, u32 size, u32 a, u32 b, u32 c);
extern int func_00a443b0(void *obj, void (*dtor)(void *), void *dso);
extern void func_0049ee04(void *);
extern MtDTI cParticleGeneratorLensFlare_DTI, cParticleGenerator_DTI;
extern P(void) data_00b7054c;
extern u8 svcExitProcess;
static __inline MtDTI *ctor(MtDTI *self, const char *name, MtDTI *parent, u32 size)
{
    MtDTI *d = MtDTI_MtDTI(self, name, parent, size, 0, 0, 0);
    d->vt = &data_00b7054c;
    return d;
}
void sti_00ab0274(void)
{
    func_00a443b0(ctor(&cParticleGeneratorLensFlare_DTI, "cParticleGeneratorLensFlare", &cParticleGenerator_DTI, 0x1c0), func_0049ee04, &svcExitProcess);
}
