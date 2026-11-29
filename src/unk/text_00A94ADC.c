#include "types.h"
#include "ptr.h"

typedef struct MtDTI { P(void) vt; } MtDTI;
extern void *nn_fnd_DateTime_ctor(void *self, s32 year, s32 month, s32 day, s32 hour, s32 min, s32 sec);
extern MtDTI *MtDTI_MtDTI(MtDTI *self, const char *name, MtDTI *parent, u32 size, u32 a, u32 b, u32 c);
extern int func_00a443b0(void *obj, void (*dtor)(void *), void *dso);
extern void func_00524c34(void *);
extern u8 data_00beb9b0;
extern MtDTI sID_IDGalleryMenu_DTI, sID_IDBase_DTI;
extern P(void) data_00b7186c;
extern u8 svcExitProcess;
extern u8 data_00c179e0;
extern u8 data_00bfff38;
extern u8 data_00c00110;
extern u8 data_00c069c8;
extern u8 data_00beba20;

static __inline MtDTI *ctor(MtDTI *self, const char *name, MtDTI *parent, u32 size)
{
    MtDTI *d = MtDTI_MtDTI(self, name, parent, size, 0, 0, 0);
    d->vt = &data_00b7186c;
    return d;
}
void sti_00a94adc(void)
{
    nn_fnd_DateTime_ctor(&data_00beb9b0, 9999, 12, 31, 23, 59, 59);
    func_00a443b0(ctor(&sID_IDGalleryMenu_DTI, "sID::IDGalleryMenu", &sID_IDBase_DTI, 0x58), func_00524c34, &svcExitProcess);
}

void sti_00a94b7c(void)
{
    nn_fnd_DateTime_ctor(&data_00c179e0, 9999, 12, 31, 23, 59, 59);
}

void sti_00a94bbc(void)
{
    nn_fnd_DateTime_ctor(&data_00bfff38, 9999, 12, 31, 23, 59, 59);
}

void sti_00a94bfc(void)
{
    nn_fnd_DateTime_ctor(&data_00c00110, 9999, 12, 31, 23, 59, 59);
}

void sti_00a94c3c(void)
{
    nn_fnd_DateTime_ctor(&data_00c069c8, 9999, 12, 31, 23, 59, 59);
}

void sti_00a94c7c(void)
{
    nn_fnd_DateTime_ctor(&data_00beba20, 9999, 12, 31, 23, 59, 59);
}
