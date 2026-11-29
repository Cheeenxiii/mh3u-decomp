#include "types.h"
#include "ptr.h"

typedef struct MtDTI { P(void) vt; } MtDTI;
extern void *nn_fnd_DateTime_ctor(void *self, s32 year, s32 month, s32 day, s32 hour, s32 min, s32 sec);
extern MtDTI *MtDTI_MtDTI(MtDTI *self, const char *name, MtDTI *parent, u32 size, u32 a, u32 b, u32 c);
extern int func_00a443b0(void *obj, void (*dtor)(void *), void *dso);
extern void func_002360e4(void *);
extern u8 data_00b85590;
extern MtDTI aDLContents_DTI, aAppAreaBase_DTI;
extern P(void) data_00b6cadc;
extern u8 svcExitProcess;
extern u8 data_00b85688;
extern u8 data_00b85690;
extern u8 data_00b856a0;

static __inline MtDTI *ctor(MtDTI *self, const char *name, MtDTI *parent, u32 size)
{
    MtDTI *d = MtDTI_MtDTI(self, name, parent, size, 0, 0, 0);
    d->vt = &data_00b6cadc;
    return d;
}
void sti_00a77fe4(void)
{
    nn_fnd_DateTime_ctor(&data_00b85590, 9999, 12, 31, 23, 59, 59);
    func_00a443b0(ctor(&aDLContents_DTI, "aDLContents", &aAppAreaBase_DTI, 0xcb68), func_002360e4, &svcExitProcess);
}

void sti_00a78080(void)
{
    nn_fnd_DateTime_ctor(&data_00b85688, 9999, 12, 31, 23, 59, 59);
}

void sti_00a780c0(void)
{
    nn_fnd_DateTime_ctor(&data_00b85690, 9999, 12, 31, 23, 59, 59);
}

void sti_00a78100(void)
{
    nn_fnd_DateTime_ctor(&data_00b856a0, 9999, 12, 31, 23, 59, 59);
}
