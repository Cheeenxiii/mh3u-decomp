#include "types.h"
#include "ptr.h"

typedef struct MtDTI { P(void) vt; } MtDTI;
extern void *nn_fnd_DateTime_ctor(void *self, s32 year, s32 month, s32 day, s32 hour, s32 min, s32 sec);
extern MtDTI *MtDTI_MtDTI(MtDTI *self, const char *name, MtDTI *parent, u32 size, u32 a, u32 b, u32 c);
extern int func_00a443b0(void *obj, void (*dtor)(void *), void *dso);
extern void func_002c21fc(void *);
extern u8 data_00c76e20;
extern MtDTI uPlayerGuest_DTI, uPlayer_DTI;
extern P(void) data_00b6d690;
extern u8 svcExitProcess;
extern u8 data_00c76e50;
extern u8 data_00c8a380;

static __inline MtDTI *ctor(MtDTI *self, const char *name, MtDTI *parent, u32 size)
{
    MtDTI *d = MtDTI_MtDTI(self, name, parent, size, 0, 0, 0);
    d->vt = &data_00b6d690;
    return d;
}
void sti_00a867d8(void)
{
    nn_fnd_DateTime_ctor(&data_00c76e20, 9999, 12, 31, 23, 59, 59);
    func_00a443b0(ctor(&uPlayerGuest_DTI, "uPlayerGuest", &uPlayer_DTI, 0x26b8), func_002c21fc, &svcExitProcess);
}

void sti_00a86878(void)
{
    nn_fnd_DateTime_ctor(&data_00c76e50, 9999, 12, 31, 23, 59, 59);
}

void sti_00a868b8(void)
{
    nn_fnd_DateTime_ctor(&data_00c8a380, 9999, 12, 31, 23, 59, 59);
}
