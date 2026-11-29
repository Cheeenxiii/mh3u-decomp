#include "types.h"
#include "ptr.h"

typedef struct MtDTI { P(void) vt; } MtDTI;
extern MtDTI *MtDTI_MtDTI(MtDTI *self, const char *name, MtDTI *parent, u32 size, u32 a, u32 b, u32 c);
extern int func_00a443b0(void *obj, void (*dtor)(void *), void *dso);
extern void func_003b6210(void *);
extern MtDTI uCnsJointOffset_DTI, uConstraint_DTI;
extern P(void) data_00b6ea7c;
extern u8 svcExitProcess;
extern void *nn_fnd_DateTime_ctor(void *self, s32 year, s32 month, s32 day, s32 hour, s32 min, s32 sec);
extern u8 data_00c9f270;
extern u8 data_00c9f278;

static __inline MtDTI *ctor(MtDTI *self, const char *name, MtDTI *parent, u32 size)
{
    MtDTI *d = MtDTI_MtDTI(self, name, parent, size, 0, 0, 0);
    d->vt = &data_00b6ea7c;
    return d;
}
void sti_00a94f74(void)
{
    func_00a443b0(ctor(&uCnsJointOffset_DTI, "uCnsJointOffset", &uConstraint_DTI, 0xa8), func_003b6210, &svcExitProcess);
}

void sti_00a94fe0(void)
{
    nn_fnd_DateTime_ctor(&data_00c9f270, 9999, 12, 31, 23, 59, 59);
}

void sti_00a95020(void)
{
    nn_fnd_DateTime_ctor(&data_00c9f278, 9999, 12, 31, 23, 59, 59);
}
