#include "types.h"
#include "ptr.h"

typedef struct MtDTI { P(void) vt; } MtDTI;
extern void *nn_fnd_DateTime_ctor(void *self, s32 year, s32 month, s32 day, s32 hour, s32 min, s32 sec);
extern MtDTI *MtDTI_MtDTI(MtDTI *self, const char *name, MtDTI *parent, u32 size, u32 a, u32 b, u32 c);
extern int func_00a443b0(void *obj, void (*dtor)(void *), void *dso);
extern void func_002cb5dc(void *);
extern u8 data_00b855f0;
extern MtDTI aHarborSquare_DTI, aAppAreaBase_DTI;
extern P(void) data_00b6d828;
extern u8 svcExitProcess;
extern u8 data_00b85668;

static __inline MtDTI *ctor(MtDTI *self, const char *name, MtDTI *parent, u32 size)
{
    MtDTI *d = MtDTI_MtDTI(self, name, parent, size, 0, 0, 0);
    d->vt = &data_00b6d828;
    return d;
}
void sti_00a872e8(void)
{
    nn_fnd_DateTime_ctor(&data_00b855f0, 9999, 12, 31, 23, 59, 59);
    func_00a443b0(ctor(&aHarborSquare_DTI, "aHarborSquare", &aAppAreaBase_DTI, 0x20), func_002cb5dc, &svcExitProcess);
}

void sti_00a87384(void)
{
    nn_fnd_DateTime_ctor(&data_00b85668, 9999, 12, 31, 23, 59, 59);
}
