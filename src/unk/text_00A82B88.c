#include "types.h"
#include "ptr.h"

extern void *nn_fnd_DateTime_ctor(void *self, s32 year, s32 month, s32 day, s32 hour, s32 min, s32 sec);
extern u8 data_00c72910;
typedef struct MtDTI { P(void) vt; } MtDTI;
extern MtDTI *MtDTI_MtDTI(MtDTI *self, const char *name, MtDTI *parent, u32 size, u32 a, u32 b, u32 c);
extern int func_00a443b0(void *obj, void (*dtor)(void *), void *dso);
extern void func_00265b18(void *);
extern u8 data_00c72940;
extern MtDTI uFadeFilter_DTI, uFilter_DTI;
extern P(void) data_00b6cf68;
extern u8 svcExitProcess;

void sti_00a82b88(void)
{
    nn_fnd_DateTime_ctor(&data_00c72910, 9999, 12, 31, 23, 59, 59);
}

static __inline MtDTI *ctor(MtDTI *self, const char *name, MtDTI *parent, u32 size)
{
    MtDTI *d = MtDTI_MtDTI(self, name, parent, size, 0, 0, 0);
    d->vt = &data_00b6cf68;
    return d;
}
void sti_00a82bc8(void)
{
    nn_fnd_DateTime_ctor(&data_00c72940, 9999, 12, 31, 23, 59, 59);
    func_00a443b0(ctor(&uFadeFilter_DTI, "uFadeFilter", &uFilter_DTI, 0x90), func_00265b18, &svcExitProcess);
}
