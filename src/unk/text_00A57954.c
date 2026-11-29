#include "types.h"
#include "ptr.h"
typedef struct MtDTI { P(void) vt; } MtDTI;
extern void *nn_fnd_DateTime_ctor(void *self, s32 year, s32 month, s32 day, s32 hour, s32 min, s32 sec);
extern MtDTI *MtDTI_MtDTI(MtDTI *self, const char *name, MtDTI *parent, u32 size, u32 a, u32 b, u32 c);
extern int func_00a443b0(void *obj, void (*dtor)(void *), void *dso);
extern void func_00637d64(void *);
extern u8 data_00c409e8;
extern MtDTI sQuest_DTI, sAppSystemBase_DTI;
extern P(void) data_00b743c4;
extern u8 svcExitProcess;
static __inline MtDTI *ctor(MtDTI *self, const char *name, MtDTI *parent, u32 size)
{
    MtDTI *d = MtDTI_MtDTI(self, name, parent, size, 0, 0, 0);
    d->vt = &data_00b743c4;
    return d;
}
void sti_00a57954(void)
{
    nn_fnd_DateTime_ctor(&data_00c409e8, 9999, 12, 31, 23, 59, 59);
    func_00a443b0(ctor(&sQuest_DTI, "sQuest", &sAppSystemBase_DTI, 0xba28), func_00637d64, &svcExitProcess);
}
