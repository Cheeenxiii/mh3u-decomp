#include "types.h"
#include "ptr.h"

typedef struct MtDTI { P(void) vt; } MtDTI;
extern void *nn_fnd_DateTime_ctor(void *self, s32 year, s32 month, s32 day, s32 hour, s32 min, s32 sec);
extern MtDTI *MtDTI_MtDTI(MtDTI *self, const char *name, MtDTI *parent, u32 size, u32 a, u32 b, u32 c);
extern int func_00a443b0(void *obj, void (*dtor)(void *), void *dso);
extern void func_003b4f90(void *);
extern u8 data_00c40af0;
extern MtDTI sQuestBaitEnemy_DTI, sAppSystemBase_DTI;
extern P(void) data_00b6ea0c;
extern u8 svcExitProcess;
extern u8 data_00c45db8;
extern u8 data_00c461a8;

static __inline MtDTI *ctor(MtDTI *self, const char *name, MtDTI *parent, u32 size)
{
    MtDTI *d = MtDTI_MtDTI(self, name, parent, size, 0, 0, 0);
    d->vt = &data_00b6ea0c;
    return d;
}
void sti_00a94cbc(void)
{
    nn_fnd_DateTime_ctor(&data_00c40af0, 9999, 12, 31, 23, 59, 59);
    func_00a443b0(ctor(&sQuestBaitEnemy_DTI, "sQuestBaitEnemy", &sAppSystemBase_DTI, 0xa8), func_003b4f90, &svcExitProcess);
}

void sti_00a94d58(void)
{
    nn_fnd_DateTime_ctor(&data_00c45db8, 9999, 12, 31, 23, 59, 59);
}

void sti_00a94d98(void)
{
    nn_fnd_DateTime_ctor(&data_00c461a8, 9999, 12, 31, 23, 59, 59);
}
