#include "types.h"
#include "ptr.h"

extern void *nn_fnd_DateTime_ctor(void *self, s32 year, s32 month, s32 day, s32 hour, s32 min, s32 sec);
extern u8 data_00ca9f18;
extern u8 data_00c75430;
extern u8 data_00c76540;
typedef struct MtDTI { P(void) vt; } MtDTI;
extern MtDTI *MtDTI_MtDTI(MtDTI *self, const char *name, MtDTI *parent, u32 size, u32 a, u32 b, u32 c);
extern int func_00a443b0(void *obj, void (*dtor)(void *), void *dso);
extern void func_003e9638(void *);
extern u8 data_00ca87b8;
extern MtDTI cStateMachineBase_StateBase_DTI, data_00d6d7f4;
extern P(void) data_00b6f504;
extern u8 svcExitProcess;

void sti_00a9a7a0(void)
{
    nn_fnd_DateTime_ctor(&data_00ca9f18, 9999, 12, 31, 23, 59, 59);
}

void sti_00a9a7e0(void)
{
    nn_fnd_DateTime_ctor(&data_00c75430, 9999, 12, 31, 23, 59, 59);
}

void sti_00a9a820(void)
{
    nn_fnd_DateTime_ctor(&data_00c76540, 9999, 12, 31, 23, 59, 59);
}

static __inline MtDTI *ctor(MtDTI *self, const char *name, MtDTI *parent, u32 size)
{
    MtDTI *d = MtDTI_MtDTI(self, name, parent, size, 0, 0, 0);
    d->vt = &data_00b6f504;
    return d;
}
void sti_00a9a860(void)
{
    nn_fnd_DateTime_ctor(&data_00ca87b8, 9999, 12, 31, 23, 59, 59);
    func_00a443b0(ctor(&cStateMachineBase_StateBase_DTI, "cStateMachineBase::StateBase", &data_00d6d7f4, 0x28), func_003e9638, &svcExitProcess);
}
