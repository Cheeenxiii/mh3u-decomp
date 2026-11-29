#include "types.h"
#include "ptr.h"

typedef struct MtDTI { P(void) vt; } MtDTI;
extern void *nn_fnd_DateTime_ctor(void *self, s32 year, s32 month, s32 day, s32 hour, s32 min, s32 sec);
extern MtDTI *MtDTI_MtDTI(MtDTI *self, const char *name, MtDTI *parent, u32 size, u32 a, u32 b, u32 c);
extern int func_00a443b0(void *obj, void (*dtor)(void *), void *dso);
extern void func_0022d100(void *);
extern u8 data_00ca85f0;
extern MtDTI MtNetObject_DTI, data_00d6d7f4;
extern P(void) data_00b6ca98;
extern u8 svcExitProcess;
extern u8 data_00cb8fb8;
extern u8 data_00ca9f58;

static __inline MtDTI *ctor(MtDTI *self, const char *name, MtDTI *parent, u32 size)
{
    MtDTI *d = MtDTI_MtDTI(self, name, parent, size, 0, 0, 0);
    d->vt = &data_00b6ca98;
    return d;
}
void sti_00a77ecc(void)
{
    nn_fnd_DateTime_ctor(&data_00ca85f0, 9999, 12, 31, 23, 59, 59);
    func_00a443b0(ctor(&MtNetObject_DTI, "MtNetObject", &data_00d6d7f4, 0x24), func_0022d100, &svcExitProcess);
}

void sti_00a77f64(void)
{
    nn_fnd_DateTime_ctor(&data_00cb8fb8, 9999, 12, 31, 23, 59, 59);
}

void sti_00a77fa4(void)
{
    nn_fnd_DateTime_ctor(&data_00ca9f58, 9999, 12, 31, 23, 59, 59);
}
