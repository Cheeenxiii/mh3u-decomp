#include "types.h"
#include "ptr.h"
typedef struct MtDTI { P(void) vt; } MtDTI;
extern void *nn_fnd_DateTime_ctor(void *self, s32 year, s32 month, s32 day, s32 hour, s32 min, s32 sec);
extern MtDTI *MtDTI_MtDTI(MtDTI *self, const char *name, MtDTI *parent, u32 size, u32 a, u32 b, u32 c);
extern int func_00a443b0(void *obj, void (*dtor)(void *), void *dso);
extern void func_001df6d4(void *);
extern u8 data_00c4bc70;
extern MtDTI uEffect047_DTI, uEffectCore_DTI;
extern P(void) data_00b6c7b8;
extern u8 svcExitProcess;
static __inline MtDTI *ctor(MtDTI *self, const char *name, MtDTI *parent, u32 size)
{
    MtDTI *d = MtDTI_MtDTI(self, name, parent, size, 0, 0, 0);
    d->vt = &data_00b6c7b8;
    return d;
}
void sti_00a74fe0(void)
{
    nn_fnd_DateTime_ctor(&data_00c4bc70, 9999, 12, 31, 23, 59, 59);
    func_00a443b0(ctor(&uEffect047_DTI, "uEffect047", &uEffectCore_DTI, 0xf0), func_001df6d4, &svcExitProcess);
}
