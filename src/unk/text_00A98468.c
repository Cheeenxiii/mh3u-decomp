#include "types.h"
#include "ptr.h"

typedef struct MtDTI { P(void) vt; } MtDTI;
extern void *nn_fnd_DateTime_ctor(void *self, s32 year, s32 month, s32 day, s32 hour, s32 min, s32 sec);
extern MtDTI *MtDTI_MtDTI(MtDTI *self, const char *name, MtDTI *parent, u32 size, u32 a, u32 b, u32 c);
extern int func_00a443b0(void *obj, void (*dtor)(void *), void *dso);
extern void func_003ce1c4(void *);
extern u8 data_00c4d3b8;
extern MtDTI uEffectScheduler_DTI, uScheduler_DTI;
extern P(void) data_00b6f234;
extern u8 svcExitProcess;
extern u8 data_00c9f250;
extern u8 data_00c9f268;

static __inline MtDTI *ctor(MtDTI *self, const char *name, MtDTI *parent, u32 size)
{
    MtDTI *d = MtDTI_MtDTI(self, name, parent, size, 0, 0, 0);
    d->vt = &data_00b6f234;
    return d;
}
void sti_00a98468(void)
{
    nn_fnd_DateTime_ctor(&data_00c4d3b8, 9999, 12, 31, 23, 59, 59);
    func_00a443b0(ctor(&uEffectScheduler_DTI, "uEffectScheduler", &uScheduler_DTI, 0x60), func_003ce1c4, &svcExitProcess);
}

void sti_00a98508(void)
{
    nn_fnd_DateTime_ctor(&data_00c9f250, 9999, 12, 31, 23, 59, 59);
}

void sti_00a98548(void)
{
    nn_fnd_DateTime_ctor(&data_00c9f268, 9999, 12, 31, 23, 59, 59);
}
