#include "types.h"
#include "ptr.h"

extern void *nn_fnd_DateTime_ctor(void *self, s32 year, s32 month, s32 day, s32 hour, s32 min, s32 sec);
extern u8 data_00c06930;
extern u8 data_00c06950;
typedef struct MtDTI { P(void) vt; } MtDTI;
extern MtDTI *MtDTI_MtDTI(MtDTI *self, const char *name, MtDTI *parent, u32 size, u32 a, u32 b, u32 c);
extern int func_00a443b0(void *obj, void (*dtor)(void *), void *dso);
extern void func_00415bd8(void *);
extern u8 data_00c17a10;
extern MtDTI sMH3NetworkManager_DTI, sAppSystemBase_DTI;
extern P(void) data_00b6f928;
extern u8 svcExitProcess;

void sti_00aa693c(void)
{
    nn_fnd_DateTime_ctor(&data_00c06930, 9999, 12, 31, 23, 59, 59);
}

void sti_00aa697c(void)
{
    nn_fnd_DateTime_ctor(&data_00c06950, 9999, 12, 31, 23, 59, 59);
}

static __inline MtDTI *ctor(MtDTI *self, const char *name, MtDTI *parent, u32 size)
{
    MtDTI *d = MtDTI_MtDTI(self, name, parent, size, 0, 0, 0);
    d->vt = &data_00b6f928;
    return d;
}
void sti_00aa69bc(void)
{
    nn_fnd_DateTime_ctor(&data_00c17a10, 9999, 12, 31, 23, 59, 59);
    func_00a443b0(ctor(&sMH3NetworkManager_DTI, "sMH3NetworkManager", &sAppSystemBase_DTI, 0x158), func_00415bd8, &svcExitProcess);
}
