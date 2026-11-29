#include "types.h"
#include "ptr.h"

typedef struct MtDTI { P(void) vt; } MtDTI;
extern MtDTI *MtDTI_MtDTI(MtDTI *self, const char *name, MtDTI *parent, u32 size, u32 a, u32 b, u32 c);
extern int func_00a443b0(void *obj, void (*dtor)(void *), void *dso);
extern void func_00236734(void *);
extern MtDTI cBlendState_DTI, data_00d6d7f4;
extern P(void) data_00b6cb04;
extern u8 svcExitProcess;
extern void *nn_fnd_DateTime_ctor(void *self, s32 year, s32 month, s32 day, s32 hour, s32 min, s32 sec);
extern u8 data_00c17980;

static __inline MtDTI *ctor(MtDTI *self, const char *name, MtDTI *parent, u32 size)
{
    MtDTI *d = MtDTI_MtDTI(self, name, parent, size, 0, 0, 0);
    d->vt = &data_00b6cb04;
    return d;
}
void sti_00a78140(void)
{
    func_00a443b0(ctor(&cBlendState_DTI, "cBlendState", &data_00d6d7f4, 0x84), func_00236734, &svcExitProcess);
}

void sti_00a781a8(void)
{
    nn_fnd_DateTime_ctor(&data_00c17980, 9999, 12, 31, 23, 59, 59);
}
