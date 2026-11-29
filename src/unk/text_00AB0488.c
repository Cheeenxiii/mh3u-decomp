#include "types.h"
typedef struct MtDTI { void *vt; } MtDTI;
extern MtDTI *MtDTI_MtDTI(MtDTI *self, const char *name, MtDTI *parent, u32 size, u32 a, u32 b, u32 c);
extern int func_00a443b0(void *obj, void (*dtor)(void *), void *dso);
extern void func_004d5110(void *);
extern MtDTI cParticleGeneratorLightShaft_DTI, cParticleGenerator_DTI;
extern void *data_00b70588;
extern u8 svcExitProcess;
static __inline MtDTI *ctor(MtDTI *self, const char *name, MtDTI *parent, u32 size)
{
    MtDTI *d = MtDTI_MtDTI(self, name, parent, size, 0, 0, 0);
    d->vt = &data_00b70588;
    return d;
}
void func_00ab0488(void)
{
    func_00a443b0(ctor(&cParticleGeneratorLightShaft_DTI, "cParticleGeneratorLightShaft", &cParticleGenerator_DTI, 0x1c0), func_004d5110, &svcExitProcess);
}
