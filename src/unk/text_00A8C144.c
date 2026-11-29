#include "types.h"
#include "ptr.h"

typedef struct MtDTI { P(void) vt; } MtDTI;
extern MtDTI *MtDTI_MtDTI(MtDTI *self, const char *name, MtDTI *parent, u32 size, u32 a, u32 b, u32 c);
extern int func_00a443b0(void *obj, void (*dtor)(void *), void *dso);
extern void func_0030b564(void *);
extern MtDTI uMotionCamera_DTI, uCamera_DTI;
extern P(void) data_00b6dcc4;
extern u8 svcExitProcess;
extern void *nn_fnd_DateTime_ctor(void *self, s32 year, s32 month, s32 day, s32 hour, s32 min, s32 sec);
extern u8 data_00c7d210;
extern u8 data_00c842a8;
extern u8 data_00c930f0;

static __inline MtDTI *ctor(MtDTI *self, const char *name, MtDTI *parent, u32 size)
{
    MtDTI *d = MtDTI_MtDTI(self, name, parent, size, 0, 0, 0);
    d->vt = &data_00b6dcc4;
    return d;
}
void sti_00a8c144(void)
{
    func_00a443b0(ctor(&uMotionCamera_DTI, "uMotionCamera", &uCamera_DTI, 0x148), func_0030b564, &svcExitProcess);
}

void sti_00a8c1b0(void)
{
    nn_fnd_DateTime_ctor(&data_00c7d210, 9999, 12, 31, 23, 59, 59);
}

void sti_00a8c1f0(void)
{
    nn_fnd_DateTime_ctor(&data_00c842a8, 9999, 12, 31, 23, 59, 59);
}

void sti_00a8c230(void)
{
    nn_fnd_DateTime_ctor(&data_00c930f0, 9999, 12, 31, 23, 59, 59);
}
