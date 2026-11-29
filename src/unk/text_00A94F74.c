#include "types.h"

typedef struct MtDTI { void *vt; } MtDTI;
extern MtDTI *MtDTI_MtDTI(MtDTI *self, const char *name, MtDTI *parent, u32 size, u32 a, u32 b, u32 c);
extern int func_00a443b0(void *obj, void (*dtor)(void *), void *dso);
extern void func_003b6210(void *);
extern MtDTI uCnsJointOffset_DTI, uConstraint_DTI;
extern void *data_00b6ea7c;
extern u8 svcExitProcess;
extern void *func_004f643c(void *self, s32 year, s32 month, s32 day, s32 hour, s32 min, s32 sec);
extern u8 data_00c9f270;
extern u8 data_00c9f278;

static __inline MtDTI *ctor(MtDTI *self, const char *name, MtDTI *parent, u32 size)
{
    MtDTI *d = MtDTI_MtDTI(self, name, parent, size, 0, 0, 0);
    d->vt = &data_00b6ea7c;
    return d;
}
void func_00a94f74(void)
{
    func_00a443b0(ctor(&uCnsJointOffset_DTI, "uCnsJointOffset", &uConstraint_DTI, 0xa8), func_003b6210, &svcExitProcess);
}

void func_00a94fe0(void)
{
    func_004f643c(&data_00c9f270, 9999, 12, 31, 23, 59, 59);
}

void func_00a95020(void)
{
    func_004f643c(&data_00c9f278, 9999, 12, 31, 23, 59, 59);
}
