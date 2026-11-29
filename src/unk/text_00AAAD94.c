#include "types.h"
#include "ptr.h"
typedef struct MtDTI { P(void) vt; } MtDTI;
extern void *nn_fnd_DateTime_ctor(void *self, s32 year, s32 month, s32 day, s32 hour, s32 min, s32 sec);
extern MtDTI *MtDTI_MtDTI(MtDTI *self, const char *name, MtDTI *parent, u32 size, u32 a, u32 b, u32 c);
extern int func_00a443b0(void *obj, void (*dtor)(void *), void *dso);
extern void func_004560f0(void *);
extern u8 data_00c72a88;
extern MtDTI uIDPanelButtonDetail_DTI, uIDPanelButton_DTI;
extern P(void) data_00b6ff84;
extern u8 svcExitProcess;
static __inline MtDTI *ctor(MtDTI *self, const char *name, MtDTI *parent, u32 size)
{
    MtDTI *d = MtDTI_MtDTI(self, name, parent, size, 0, 0, 0);
    d->vt = &data_00b6ff84;
    return d;
}
void sti_00aaad94(void)
{
    nn_fnd_DateTime_ctor(&data_00c72a88, 9999, 12, 31, 23, 59, 59);
    func_00a443b0(ctor(&uIDPanelButtonDetail_DTI, "uIDPanelButtonDetail", &uIDPanelButton_DTI, 0x330), func_004560f0, &svcExitProcess);
}
