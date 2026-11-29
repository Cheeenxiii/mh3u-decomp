#include "types.h"
#include "ptr.h"
typedef struct MtDTI { P(void) vt; } MtDTI;
extern void *nn_fnd_DateTime_ctor(void *self, s32 year, s32 month, s32 day, s32 hour, s32 min, s32 sec);
extern MtDTI *MtDTI_MtDTI(MtDTI *self, const char *name, MtDTI *parent, u32 size, u32 a, u32 b, u32 c);
extern int func_00a443b0(void *obj, void (*dtor)(void *), void *dso);
extern void func_009f565c(void *);
extern u8 data_00c9f0a0;
extern MtDTI uShell053_DTI, data_00d58658;
extern P(void) data_00b77904;
extern u8 svcExitProcess;
static __inline MtDTI *ctor(MtDTI *self, const char *name, MtDTI *parent, u32 size)
{
    MtDTI *d = MtDTI_MtDTI(self, name, parent, size, 0, 0, 0);
    d->vt = &data_00b77904;
    return d;
}
void sti_00a66500(void)
{
    nn_fnd_DateTime_ctor(&data_00c9f0a0, 9999, 12, 31, 23, 59, 59);
    func_00a443b0(ctor(&uShell053_DTI, "uShell053", &data_00d58658, 0x438), func_009f565c, &svcExitProcess);
}
