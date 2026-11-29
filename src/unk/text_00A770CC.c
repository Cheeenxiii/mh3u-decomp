#include "types.h"
#include "ptr.h"

extern void *nn_fnd_DateTime_ctor(void *self, s32 year, s32 month, s32 day, s32 hour, s32 min, s32 sec);
extern u8 data_00c728b8;
extern u8 data_00c728c0;
typedef struct MtDTI { P(void) vt; } MtDTI;
extern MtDTI *MtDTI_MtDTI(MtDTI *self, const char *name, MtDTI *parent, u32 size, u32 a, u32 b, u32 c);
extern int func_00a443b0(void *obj, void (*dtor)(void *), void *dso);
extern void func_001f0850(void *);
extern u8 data_00c9c6f0;
extern MtDTI uFakeLight_DTI, uBaseModel_DTI;
extern P(void) data_00b6c90c;
extern u8 svcExitProcess;

void sti_00a770cc(void)
{
    nn_fnd_DateTime_ctor(&data_00c728b8, 9999, 12, 31, 23, 59, 59);
}

void sti_00a7710c(void)
{
    nn_fnd_DateTime_ctor(&data_00c728c0, 9999, 12, 31, 23, 59, 59);
}

static __inline MtDTI *ctor(MtDTI *self, const char *name, MtDTI *parent, u32 size)
{
    MtDTI *d = MtDTI_MtDTI(self, name, parent, size, 0, 0, 0);
    d->vt = &data_00b6c90c;
    return d;
}
void sti_00a7714c(void)
{
    nn_fnd_DateTime_ctor(&data_00c9c6f0, 9999, 12, 31, 23, 59, 59);
    func_00a443b0(ctor(&uFakeLight_DTI, "uFakeLight", &uBaseModel_DTI, 0x1f8), func_001f0850, &svcExitProcess);
}
