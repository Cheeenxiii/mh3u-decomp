#include "types.h"
#include "ptr.h"

extern void *nn_fnd_DateTime_ctor(void *self, s32 year, s32 month, s32 day, s32 hour, s32 min, s32 sec);
extern u8 data_00c2e938;
typedef struct MtDTI { P(void) vt; } MtDTI;
extern MtDTI *MtDTI_MtDTI(MtDTI *self, const char *name, MtDTI *parent, u32 size, u32 a, u32 b, u32 c);
extern int func_00a443b0(void *obj, void (*dtor)(void *), void *dso);
extern void func_005248d4(void *);
extern u8 data_00beb9a8;
extern MtDTI sID_IDGalleryDemo_DTI, sID_IDBase_DTI;
extern P(void) data_00b71820;
extern u8 svcExitProcess;

void sti_00a949fc(void)
{
    nn_fnd_DateTime_ctor(&data_00c2e938, 9999, 12, 31, 23, 59, 59);
}

static __inline MtDTI *ctor(MtDTI *self, const char *name, MtDTI *parent, u32 size)
{
    MtDTI *d = MtDTI_MtDTI(self, name, parent, size, 0, 0, 0);
    d->vt = &data_00b71820;
    return d;
}
void sti_00a94a3c(void)
{
    nn_fnd_DateTime_ctor(&data_00beb9a8, 9999, 12, 31, 23, 59, 59);
    func_00a443b0(ctor(&sID_IDGalleryDemo_DTI, "sID::IDGalleryDemo", &sID_IDBase_DTI, 0x58), func_005248d4, &svcExitProcess);
}
