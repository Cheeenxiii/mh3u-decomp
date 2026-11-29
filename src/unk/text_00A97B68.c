#include "types.h"
#include "ptr.h"

typedef struct MtDTI { P(void) vt; } MtDTI;
extern MtDTI *MtDTI_MtDTI(MtDTI *self, const char *name, MtDTI *parent, u32 size, u32 a, u32 b, u32 c);
extern int func_00a443b0(void *obj, void (*dtor)(void *), void *dso);
extern void func_003cb884(void *);
extern MtDTI rQuestBattleData_DTI, cResource_DTI;
extern P(void) data_00b6f1e4;
extern u8 svcExitProcess;
extern void *nn_fnd_DateTime_ctor(void *self, s32 year, s32 month, s32 day, s32 hour, s32 min, s32 sec);
extern u8 data_00c1bd88;
extern u8 data_00c2e950;

static __inline MtDTI *ctor(MtDTI *self, const char *name, MtDTI *parent, u32 size)
{
    MtDTI *d = MtDTI_MtDTI(self, name, parent, size, 0, 0, 0);
    d->vt = &data_00b6f1e4;
    return d;
}
void sti_00a97b68(void)
{
    func_00a443b0(ctor(&rQuestBattleData_DTI, "rQuestBattleData", &cResource_DTI, 0x88), func_003cb884, &svcExitProcess);
}

void sti_00a97bd8(void)
{
    nn_fnd_DateTime_ctor(&data_00c1bd88, 9999, 12, 31, 23, 59, 59);
}

void sti_00a97c18(void)
{
    nn_fnd_DateTime_ctor(&data_00c2e950, 9999, 12, 31, 23, 59, 59);
}
