#include "types.h"
#include "ptr.h"

extern void *nn_fnd_DateTime_ctor(void *self, s32 year, s32 month, s32 day, s32 hour, s32 min, s32 sec);
extern u8 data_00ba1fa0;
typedef struct MtDTI { P(void) vt; } MtDTI;
extern MtDTI *MtDTI_MtDTI(MtDTI *self, const char *name, MtDTI *parent, u32 size, u32 a, u32 b, u32 c);
extern int func_00a443b0(void *obj, void (*dtor)(void *), void *dso);
extern void func_00947cdc(void *);
extern u8 data_00cb8fc8;
extern MtDTI nNetwork_Member_DTI, data_00d6d7f4;
extern P(void) data_00b763c8;
extern u8 svcExitProcess;
extern u8 data_00cb8fd0;

void sti_00a8d20c(void)
{
    nn_fnd_DateTime_ctor(&data_00ba1fa0, 9999, 12, 31, 23, 59, 59);
}

static __inline MtDTI *ctor(MtDTI *self, const char *name, MtDTI *parent, u32 size)
{
    MtDTI *d = MtDTI_MtDTI(self, name, parent, size, 0, 0, 0);
    d->vt = &data_00b763c8;
    return d;
}
void sti_00a8d24c(void)
{
    nn_fnd_DateTime_ctor(&data_00cb8fc8, 9999, 12, 31, 23, 59, 59);
    func_00a443b0(ctor(&nNetwork_Member_DTI, "nNetwork::Member", &data_00d6d7f4, 0xb4), func_00947cdc, &svcExitProcess);
}

void sti_00a8d2ec(void)
{
    nn_fnd_DateTime_ctor(&data_00cb8fd0, 9999, 12, 31, 23, 59, 59);
}
