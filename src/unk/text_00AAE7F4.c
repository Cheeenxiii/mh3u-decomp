#include "types.h"
#include "ptr.h"

typedef struct MtDTI { P(void) vt; } MtDTI;
extern void *nn_fnd_DateTime_ctor(void *self, s32 year, s32 month, s32 day, s32 hour, s32 min, s32 sec);
extern MtDTI *MtDTI_MtDTI(MtDTI *self, const char *name, MtDTI *parent, u32 size, u32 a, u32 b, u32 c);
extern int func_00a443b0(void *obj, void (*dtor)(void *), void *dso);
extern void func_0046b4d4(void *);
extern u8 data_00c45268;
extern MtDTI uIDStartMenuAttention_DTI, uID_DTI;
extern P(void) data_00b70170;
extern u8 svcExitProcess;
extern u8 data_00b85670;

static __inline MtDTI *ctor(MtDTI *self, const char *name, MtDTI *parent, u32 size)
{
    MtDTI *d = MtDTI_MtDTI(self, name, parent, size, 0, 0, 0);
    d->vt = &data_00b70170;
    return d;
}
void sti_00aae7f4(void)
{
    nn_fnd_DateTime_ctor(&data_00c45268, 9999, 12, 31, 23, 59, 59);
    func_00a443b0(ctor(&uIDStartMenuAttention_DTI, "uIDStartMenuAttention", &uID_DTI, 0x1f0), func_0046b4d4, &svcExitProcess);
}

void sti_00aae898(void)
{
    nn_fnd_DateTime_ctor(&data_00b85670, 9999, 12, 31, 23, 59, 59);
}
