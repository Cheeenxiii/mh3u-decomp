#include "types.h"
#include "ptr.h"

typedef struct MtDTI { P(void) vt; } MtDTI;
extern void *nn_fnd_DateTime_ctor(void *self, s32 year, s32 month, s32 day, s32 hour, s32 min, s32 sec);
extern MtDTI *MtDTI_MtDTI(MtDTI *self, const char *name, MtDTI *parent, u32 size, u32 a, u32 b, u32 c);
extern int func_00a443b0(void *obj, void (*dtor)(void *), void *dso);
extern void func_002abe58(void *);
extern u8 data_00c728b0;
extern MtDTI uEnemyOption_DTI, data_00d59cc0;
extern P(void) data_00b6d564;
extern u8 svcExitProcess;
extern u8 data_00c72920;

static __inline MtDTI *ctor(MtDTI *self, const char *name, MtDTI *parent, u32 size)
{
    MtDTI *d = MtDTI_MtDTI(self, name, parent, size, 0, 0, 0);
    d->vt = &data_00b6d564;
    return d;
}
void sti_00a85f14(void)
{
    nn_fnd_DateTime_ctor(&data_00c728b0, 9999, 12, 31, 23, 59, 59);
    func_00a443b0(ctor(&uEnemyOption_DTI, "uEnemyOption", &data_00d59cc0, 0xea8), func_002abe58, &svcExitProcess);
}

void sti_00a85fb4(void)
{
    nn_fnd_DateTime_ctor(&data_00c72920, 9999, 12, 31, 23, 59, 59);
}
