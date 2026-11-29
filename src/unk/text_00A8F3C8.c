#include "types.h"
#include "ptr.h"

typedef struct MtDTI { P(void) vt; } MtDTI;
extern void *nn_fnd_DateTime_ctor(void *self, s32 year, s32 month, s32 day, s32 hour, s32 min, s32 sec);
extern MtDTI *MtDTI_MtDTI(MtDTI *self, const char *name, MtDTI *parent, u32 size, u32 a, u32 b, u32 c);
extern int func_00a443b0(void *obj, void (*dtor)(void *), void *dso);
extern void func_003a3fb8(void *);
extern u8 data_00c76e48;
extern MtDTI uPlayerPreview_DTI, uPlayer_DTI;
extern P(void) data_00b6e4c8;
extern u8 svcExitProcess;
extern u8 data_00c7aec8;
extern u8 data_00c7d168;

static __inline MtDTI *ctor(MtDTI *self, const char *name, MtDTI *parent, u32 size)
{
    MtDTI *d = MtDTI_MtDTI(self, name, parent, size, 0, 0, 0);
    d->vt = &data_00b6e4c8;
    return d;
}
void sti_00a8f3c8(void)
{
    nn_fnd_DateTime_ctor(&data_00c76e48, 9999, 12, 31, 23, 59, 59);
    func_00a443b0(ctor(&uPlayerPreview_DTI, "uPlayerPreview", &uPlayer_DTI, 0x26b0), func_003a3fb8, &svcExitProcess);
}

void sti_00a8f468(void)
{
    nn_fnd_DateTime_ctor(&data_00c7aec8, 9999, 12, 31, 23, 59, 59);
}

void sti_00a8f4a8(void)
{
    nn_fnd_DateTime_ctor(&data_00c7d168, 9999, 12, 31, 23, 59, 59);
}
