#include "types.h"
#include "ptr.h"

extern void *nn_fnd_DateTime_ctor(void *self, s32 year, s32 month, s32 day, s32 hour, s32 min, s32 sec);
extern u8 data_00c44010;
extern u8 data_00c45db0;
extern u8 data_00c45dc8;
extern u8 data_00c45e18;
extern u8 data_00c46198;
typedef struct MtDTI { P(void) vt; } MtDTI;
extern MtDTI *MtDTI_MtDTI(MtDTI *self, const char *name, MtDTI *parent, u32 size, u32 a, u32 b, u32 c);
extern int func_00a443b0(void *obj, void (*dtor)(void *), void *dso);
extern void func_003cd7e8(void *);
extern u8 data_00c9f238;
extern MtDTI uAppSceneCapture_DTI, uSceneCapture_DTI;
extern P(void) data_00b6f20c;
extern u8 svcExitProcess;

void sti_00a98218(void)
{
    nn_fnd_DateTime_ctor(&data_00c44010, 9999, 12, 31, 23, 59, 59);
}

void sti_00a98258(void)
{
    nn_fnd_DateTime_ctor(&data_00c45db0, 9999, 12, 31, 23, 59, 59);
}

void sti_00a98298(void)
{
    nn_fnd_DateTime_ctor(&data_00c45dc8, 9999, 12, 31, 23, 59, 59);
}

void sti_00a982d8(void)
{
    nn_fnd_DateTime_ctor(&data_00c45e18, 9999, 12, 31, 23, 59, 59);
}

void sti_00a98318(void)
{
    nn_fnd_DateTime_ctor(&data_00c46198, 9999, 12, 31, 23, 59, 59);
}

static __inline MtDTI *ctor(MtDTI *self, const char *name, MtDTI *parent, u32 size)
{
    MtDTI *d = MtDTI_MtDTI(self, name, parent, size, 0, 0, 0);
    d->vt = &data_00b6f20c;
    return d;
}
void sti_00a98358(void)
{
    nn_fnd_DateTime_ctor(&data_00c9f238, 9999, 12, 31, 23, 59, 59);
    func_00a443b0(ctor(&uAppSceneCapture_DTI, "uAppSceneCapture", &uSceneCapture_DTI, 0xc8), func_003cd7e8, &svcExitProcess);
}
