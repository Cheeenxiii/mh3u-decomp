#include "types.h"
#include "ptr.h"
typedef struct MtDTI { P(void) vt; } MtDTI;
extern void *nn_fnd_DateTime_ctor(void *self, s32 year, s32 month, s32 day, s32 hour, s32 min, s32 sec);
extern MtDTI *MtDTI_MtDTI(MtDTI *self, const char *name, MtDTI *parent, u32 size, u32 a, u32 b, u32 c);
extern int func_00a443b0(void *obj, void (*dtor)(void *), void *dso);
extern void func_003be398(void *);
extern u8 data_00c445d8;
extern MtDTI uIDLobbyMyhRoot_DTI, uIDLBase_DTI;
extern P(void) data_00b6eb08;
extern u8 svcExitProcess;
static __inline MtDTI *ctor(MtDTI *self, const char *name, MtDTI *parent, u32 size)
{
    MtDTI *d = MtDTI_MtDTI(self, name, parent, size, 0, 0, 0);
    d->vt = &data_00b6eb08;
    return d;
}
void sti_00a952a0(void)
{
    nn_fnd_DateTime_ctor(&data_00c445d8, 9999, 12, 31, 23, 59, 59);
    func_00a443b0(ctor(&uIDLobbyMyhRoot_DTI, "uIDLobbyMyhRoot", &uIDLBase_DTI, 0x2e8), func_003be398, &svcExitProcess);
}
