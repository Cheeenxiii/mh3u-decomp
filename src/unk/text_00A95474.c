#include "types.h"
#include "ptr.h"
typedef struct MtDTI { P(void) vt; } MtDTI;
extern void *nn_fnd_DateTime_ctor(void *self, s32 year, s32 month, s32 day, s32 hour, s32 min, s32 sec);
extern MtDTI *MtDTI_MtDTI(MtDTI *self, const char *name, MtDTI *parent, u32 size, u32 a, u32 b, u32 c);
extern int func_00a443b0(void *obj, void (*dtor)(void *), void *dso);
extern void func_003c1998(void *);
extern u8 data_00c44310;
extern MtDTI uIDLobbyShoCha3_DTI, uIDLBase_DTI;
extern P(void) data_00b6eb44;
extern u8 svcExitProcess;
static __inline MtDTI *ctor(MtDTI *self, const char *name, MtDTI *parent, u32 size)
{
    MtDTI *d = MtDTI_MtDTI(self, name, parent, size, 0, 0, 0);
    d->vt = &data_00b6eb44;
    return d;
}
void sti_00a95474(void)
{
    nn_fnd_DateTime_ctor(&data_00c44310, 9999, 12, 31, 23, 59, 59);
    func_00a443b0(ctor(&uIDLobbyShoCha3_DTI, "uIDLobbyShoCha3", &uIDLBase_DTI, 0x218), func_003c1998, &svcExitProcess);
}
