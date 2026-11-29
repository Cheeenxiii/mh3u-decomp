#include "types.h"
#include "ptr.h"

typedef struct MtDTI { P(void) vt; } MtDTI;
extern void *nn_fnd_DateTime_ctor(void *self, s32 year, s32 month, s32 day, s32 hour, s32 min, s32 sec);
extern MtDTI *MtDTI_MtDTI(MtDTI *self, const char *name, MtDTI *parent, u32 size, u32 a, u32 b, u32 c);
extern int func_00a443b0(void *obj, void (*dtor)(void *), void *dso);
extern void func_00523c48(void *);
extern u8 data_00beb998;
extern MtDTI sID_IDDLContents_DTI, sID_IDBase_DTI;
extern P(void) data_00b717d4;
extern u8 svcExitProcess;
extern u8 data_00c06b20;
extern u8 data_00c06cb8;
extern u8 data_00c06cc0;

static __inline MtDTI *ctor(MtDTI *self, const char *name, MtDTI *parent, u32 size)
{
    MtDTI *d = MtDTI_MtDTI(self, name, parent, size, 0, 0, 0);
    d->vt = &data_00b717d4;
    return d;
}
void sti_00a8d794(void)
{
    nn_fnd_DateTime_ctor(&data_00beb998, 9999, 12, 31, 23, 59, 59);
    func_00a443b0(ctor(&sID_IDDLContents_DTI, "sID::IDDLContents", &sID_IDBase_DTI, 0x68), func_00523c48, &svcExitProcess);
}

void sti_00a8d834(void)
{
    nn_fnd_DateTime_ctor(&data_00c06b20, 9999, 12, 31, 23, 59, 59);
}

void sti_00a8d874(void)
{
    nn_fnd_DateTime_ctor(&data_00c06cb8, 9999, 12, 31, 23, 59, 59);
}

void sti_00a8d8b4(void)
{
    nn_fnd_DateTime_ctor(&data_00c06cc0, 9999, 12, 31, 23, 59, 59);
}
