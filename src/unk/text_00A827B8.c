#include "types.h"
#include "ptr.h"

extern void *nn_fnd_DateTime_ctor(void *self, s32 year, s32 month, s32 day, s32 hour, s32 min, s32 sec);
extern u8 data_00beb9f8;
extern u8 data_00c41b28;
extern u8 data_00c45478;
extern u8 data_00c45938;
typedef struct MtDTI { P(void) vt; } MtDTI;
extern MtDTI *MtDTI_MtDTI(MtDTI *self, const char *name, MtDTI *parent, u32 size, u32 a, u32 b, u32 c);
extern int func_00a443b0(void *obj, void (*dtor)(void *), void *dso);
extern void func_0025d03c(void *);
extern MtDTI uBaseEffect_DTI, uCoord_DTI;
extern P(void) data_00b6ce68;
extern u8 svcExitProcess;

void sti_00a827b8(void)
{
    nn_fnd_DateTime_ctor(&data_00beb9f8, 9999, 12, 31, 23, 59, 59);
}

void sti_00a827f8(void)
{
    nn_fnd_DateTime_ctor(&data_00c41b28, 9999, 12, 31, 23, 59, 59);
}

void sti_00a82838(void)
{
    nn_fnd_DateTime_ctor(&data_00c45478, 9999, 12, 31, 23, 59, 59);
}

void sti_00a82878(void)
{
    nn_fnd_DateTime_ctor(&data_00c45938, 9999, 12, 31, 23, 59, 59);
}

static __inline MtDTI *ctor(MtDTI *self, const char *name, MtDTI *parent, u32 size)
{
    MtDTI *d = MtDTI_MtDTI(self, name, parent, size, 0, 1, 0);
    d->vt = &data_00b6ce68;
    return d;
}
void sti_00a828b8(void)
{
    func_00a443b0(ctor(&uBaseEffect_DTI, "uBaseEffect", &uCoord_DTI, 0x1a0), func_0025d03c, &svcExitProcess);
}
