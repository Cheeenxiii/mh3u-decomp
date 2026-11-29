#include "types.h"
#include "ptr.h"

typedef struct MtDTI { P(void) vt; } MtDTI;
extern void *nn_fnd_DateTime_ctor(void *self, s32 year, s32 month, s32 day, s32 hour, s32 min, s32 sec);
extern MtDTI *MtDTI_MtDTI(MtDTI *self, const char *name, MtDTI *parent, u32 size, u32 a, u32 b, u32 c);
extern int func_00a443b0(void *obj, void (*dtor)(void *), void *dso);
extern void func_00386ba8(void *);
extern u8 data_00c44eb8;
extern MtDTI uIDLobbyShoNew_DTI, uIDCommon_DTI;
extern P(void) data_00b6e3ec;
extern u8 svcExitProcess;
extern u8 data_00c44f90;
extern u8 data_00c44f98;
extern u8 data_00c44fa8;

static __inline MtDTI *ctor(MtDTI *self, const char *name, MtDTI *parent, u32 size)
{
    MtDTI *d = MtDTI_MtDTI(self, name, parent, size, 0, 0, 0);
    d->vt = &data_00b6e3ec;
    return d;
}
void sti_00a8e93c(void)
{
    nn_fnd_DateTime_ctor(&data_00c44eb8, 9999, 12, 31, 23, 59, 59);
    func_00a443b0(ctor(&uIDLobbyShoNew_DTI, "uIDLobbyShoNew", &uIDCommon_DTI, 0x218), func_00386ba8, &svcExitProcess);
}

void sti_00a8e9d8(void)
{
    nn_fnd_DateTime_ctor(&data_00c44f90, 9999, 12, 31, 23, 59, 59);
}

void sti_00a8ea18(void)
{
    nn_fnd_DateTime_ctor(&data_00c44f98, 9999, 12, 31, 23, 59, 59);
}

void sti_00a8ea58(void)
{
    nn_fnd_DateTime_ctor(&data_00c44fa8, 9999, 12, 31, 23, 59, 59);
}
