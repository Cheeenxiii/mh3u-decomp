#include "types.h"
typedef struct MtDTI { void *vt; } MtDTI;
extern MtDTI *MtDTI_MtDTI(MtDTI *self, const char *name, MtDTI *parent, u32 size, u32 a, u32 b, u32 c);
extern int func_00a443b0(void *obj, void (*dtor)(void *), void *dso);
extern void func_00520708(void *);
extern MtDTI data_00d9877c, cSystem_DTI;
extern void *data_00b716a4;
extern u8 svcExitProcess;
static __inline MtDTI *ctor(MtDTI *self, const char *name, MtDTI *parent, u32 size)
{
    MtDTI *d = MtDTI_MtDTI(self, name, parent, size, 0, 0, 0);
    d->vt = &data_00b716a4;
    return d;
}
void throwException(void)
{
    func_00a443b0(ctor(&data_00d9877c, "sAI", &cSystem_DTI, 0x48), func_00520708, &svcExitProcess);
}
