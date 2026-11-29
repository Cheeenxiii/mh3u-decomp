#include "types.h"
#include "ptr.h"

extern void *nn_fnd_DateTime_ctor(void *self, s32 year, s32 month, s32 day, s32 hour, s32 min, s32 sec);
extern u8 data_00c06910;
extern u8 data_00c06928;
typedef struct MtDTI { P(void) vt; } MtDTI;
extern MtDTI *MtDTI_MtDTI(MtDTI *self, const char *name, MtDTI *parent, u32 size, u32 a, u32 b, u32 c);
extern int func_00a443b0(void *obj, void (*dtor)(void *), void *dso);
extern void func_00836a50(void *);
extern u8 data_00c72918;
extern MtDTI uEnemy_EmJointCallback_DTI, uCharacter_Callback_DTI;
extern P(void) data_00b74f9c;
extern u8 svcExitProcess;

void sti_00aaa750(void)
{
    nn_fnd_DateTime_ctor(&data_00c06910, 9999, 12, 31, 23, 59, 59);
}

void sti_00aaa790(void)
{
    nn_fnd_DateTime_ctor(&data_00c06928, 9999, 12, 31, 23, 59, 59);
}

static __inline MtDTI *ctor(MtDTI *self, const char *name, MtDTI *parent, u32 size)
{
    MtDTI *d = MtDTI_MtDTI(self, name, parent, size, 0, 0, 0);
    d->vt = &data_00b74f9c;
    return d;
}
void sti_00aaa7d0(void)
{
    nn_fnd_DateTime_ctor(&data_00c72918, 9999, 12, 31, 23, 59, 59);
    func_00a443b0(ctor(&uEnemy_EmJointCallback_DTI, "uEnemy::EmJointCallback", &uCharacter_Callback_DTI, 0x8), func_00836a50, &svcExitProcess);
}
