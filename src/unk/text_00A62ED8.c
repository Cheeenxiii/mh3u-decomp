#include "types.h"
#include "ptr.h"

typedef struct MtDTI { P(void) vt; } MtDTI;
extern void *nn_fnd_DateTime_ctor(void *self, s32 year, s32 month, s32 day, s32 hour, s32 min, s32 sec);
extern MtDTI *MtDTI_MtDTI(MtDTI *self, const char *name, MtDTI *parent, u32 size, u32 a, u32 b, u32 c);
extern int func_00a443b0(void *obj, void (*dtor)(void *), void *dso);
extern void func_0099dcfc(void *);
extern u8 data_00c43368;
extern MtDTI sUserData_DTI, sAppSystemBase_DTI;
extern P(void) data_00b77470;
extern u8 svcExitProcess;
extern u8 data_00c44000;

static __inline MtDTI *ctor(MtDTI *self, const char *name, MtDTI *parent, u32 size)
{
    MtDTI *d = MtDTI_MtDTI(self, name, parent, size, 0, 0, 0);
    d->vt = &data_00b77470;
    return d;
}
void sti_00a62ed8(void)
{
    nn_fnd_DateTime_ctor(&data_00c43368, 9999, 12, 31, 23, 59, 59);
    func_00a443b0(ctor(&sUserData_DTI, "sUserData", &sAppSystemBase_DTI, 0x85e0), func_0099dcfc, &svcExitProcess);
}

void sti_00a62f74(void)
{
    nn_fnd_DateTime_ctor(&data_00c44000, 9999, 12, 31, 23, 59, 59);
}
