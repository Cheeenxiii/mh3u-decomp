#include "types.h"
#include "ptr.h"

extern void *nn_fnd_DateTime_ctor(void *self, s32 year, s32 month, s32 day, s32 hour, s32 min, s32 sec);
extern u8 data_00c8a8a8;
extern u8 data_00c8d8d0;
typedef struct MtDTI { P(void) vt; } MtDTI;
extern MtDTI *MtDTI_MtDTI(MtDTI *self, const char *name, MtDTI *parent, u32 size, u32 a, u32 b, u32 c);
extern int func_00a443b0(void *obj, void (*dtor)(void *), void *dso);
extern void func_003e3630(void *);
extern MtDTI uScrollCollision_DTI, cUnit_DTI;
extern P(void) data_00b6f420;
extern u8 svcExitProcess;

void sti_00a9a4a0(void)
{
    nn_fnd_DateTime_ctor(&data_00c8a8a8, 9999, 12, 31, 23, 59, 59);
}

void sti_00a9a4e0(void)
{
    nn_fnd_DateTime_ctor(&data_00c8d8d0, 9999, 12, 31, 23, 59, 59);
}

static __inline MtDTI *ctor(MtDTI *self, const char *name, MtDTI *parent, u32 size)
{
    MtDTI *d = MtDTI_MtDTI(self, name, parent, size, 0, 1, 0);
    d->vt = &data_00b6f420;
    return d;
}
void sti_00a9a520(void)
{
    func_00a443b0(ctor(&uScrollCollision_DTI, "uScrollCollision", &cUnit_DTI, 0x30), func_003e3630, &svcExitProcess);
}
