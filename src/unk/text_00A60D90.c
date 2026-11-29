#include "types.h"
#include "ptr.h"
typedef struct MtDTI { P(void) vt; } MtDTI;
extern MtDTI *MtDTI_MtDTI(MtDTI *self, const char *name, MtDTI *parent, u32 size, u32 a, u32 b, u32 c);
extern int func_00a443b0(void *obj, void (*dtor)(void *), void *dso);
extern void func_00953e94(void *);
extern MtDTI sCapture_DTI, cSystem_DTI;
extern P(void) data_00b76e2c;
extern u8 svcExitProcess;
static __inline MtDTI *ctor(MtDTI *self, const char *name, MtDTI *parent, u32 size)
{
    MtDTI *d = MtDTI_MtDTI(self, name, parent, size, 0, 0, 0);
    d->vt = &data_00b76e2c;
    return d;
}
void sti_00a60d90(void)
{
    func_00a443b0(ctor(&sCapture_DTI, "sCapture", &cSystem_DTI, 0x14), func_00953e94, &svcExitProcess);
}
