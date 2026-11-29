#include "types.h"
#include "ptr.h"

typedef struct MtDTI { P(void) vt; } MtDTI;
extern MtDTI *MtDTI_MtDTI(MtDTI *self, const char *name, MtDTI *parent, u32 size, u32 a, u32 b, u32 c);
extern int func_00a443b0(void *obj, void (*dtor)(void *), void *dso);
extern void func_0018b2f8(void *);
extern MtDTI sCollision_Node_DTI, nCollision_cCollisionNodeObject_DTI;
extern P(void) data_00b6bff0;
extern u8 svcExitProcess;
extern void *nn_fnd_DateTime_ctor(void *self, s32 year, s32 month, s32 day, s32 hour, s32 min, s32 sec);
extern u8 data_00c2e948;
extern u8 data_00c31000;
extern u8 data_00c40490;

static __inline MtDTI *ctor(MtDTI *self, const char *name, MtDTI *parent, u32 size)
{
    MtDTI *d = MtDTI_MtDTI(self, name, parent, size, 0, 0, 0);
    d->vt = &data_00b6bff0;
    return d;
}
void sti_00a8d664(void)
{
    func_00a443b0(ctor(&sCollision_Node_DTI, "sCollision::Node", &nCollision_cCollisionNodeObject_DTI, 0x90), func_0018b2f8, &svcExitProcess);
}

void sti_00a8d6d4(void)
{
    nn_fnd_DateTime_ctor(&data_00c2e948, 9999, 12, 31, 23, 59, 59);
}

void sti_00a8d714(void)
{
    nn_fnd_DateTime_ctor(&data_00c31000, 9999, 12, 31, 23, 59, 59);
}

void sti_00a8d754(void)
{
    nn_fnd_DateTime_ctor(&data_00c40490, 9999, 12, 31, 23, 59, 59);
}
