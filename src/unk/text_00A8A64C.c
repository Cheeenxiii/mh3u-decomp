#include "types.h"
#include "ptr.h"

typedef struct MtDTI { P(void) vt; } MtDTI;
extern void *nn_fnd_DateTime_ctor(void *self, s32 year, s32 month, s32 day, s32 hour, s32 min, s32 sec);
extern MtDTI *MtDTI_MtDTI(MtDTI *self, const char *name, MtDTI *parent, u32 size, u32 a, u32 b, u32 c);
extern int func_00a443b0(void *obj, void (*dtor)(void *), void *dso);
extern void func_005239c0(void *);
extern u8 data_00beb9e0;
extern MtDTI sID_IDStartMenu_DTI, sID_IDBase_DTI;
extern P(void) data_00b71788;
extern u8 svcExitProcess;
extern u8 data_00c06cb0;
extern u8 data_00beba00;

static __inline MtDTI *ctor(MtDTI *self, const char *name, MtDTI *parent, u32 size)
{
    MtDTI *d = MtDTI_MtDTI(self, name, parent, size, 0, 0, 0);
    d->vt = &data_00b71788;
    return d;
}
void sti_00a8a64c(void)
{
    nn_fnd_DateTime_ctor(&data_00beb9e0, 9999, 12, 31, 23, 59, 59);
    func_00a443b0(ctor(&sID_IDStartMenu_DTI, "sID::IDStartMenu", &sID_IDBase_DTI, 0x60), func_005239c0, &svcExitProcess);
}

void sti_00a8a6ec(void)
{
    nn_fnd_DateTime_ctor(&data_00c06cb0, 9999, 12, 31, 23, 59, 59);
}

void sti_00a8a72c(void)
{
    nn_fnd_DateTime_ctor(&data_00beba00, 9999, 12, 31, 23, 59, 59);
}
