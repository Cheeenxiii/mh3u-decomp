#include "types.h"
#include "ptr.h"
typedef struct MtDTI { P(void) vt; } MtDTI;
extern void *nn_fnd_DateTime_ctor(void *self, s32 year, s32 month, s32 day, s32 hour, s32 min, s32 sec);
extern MtDTI *MtDTI_MtDTI(MtDTI *self, const char *name, MtDTI *parent, u32 size, u32 a, u32 b, u32 c);
extern int func_00a443b0(void *obj, void (*dtor)(void *), void *dso);
extern void func_003d08ec(void *);
extern u8 data_00c44278;
extern MtDTI uIDCommonMixlist_DTI, uIDCommon_DTI;
extern P(void) data_00b6f2d4;
extern u8 svcExitProcess;
static __inline MtDTI *ctor(MtDTI *self, const char *name, MtDTI *parent, u32 size)
{
    MtDTI *d = MtDTI_MtDTI(self, name, parent, size, 0, 0, 0);
    d->vt = &data_00b6f2d4;
    return d;
}
void sti_00a98950(void)
{
    nn_fnd_DateTime_ctor(&data_00c44278, 9999, 12, 31, 23, 59, 59);
    func_00a443b0(ctor(&uIDCommonMixlist_DTI, "uIDCommonMixlist", &uIDCommon_DTI, 0x258), func_003d08ec, &svcExitProcess);
}
