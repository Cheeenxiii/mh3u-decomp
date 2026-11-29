#include "types.h"
#include "ptr.h"

extern void *nn_fnd_DateTime_ctor(void *self, s32 year, s32 month, s32 day, s32 hour, s32 min, s32 sec);
extern u8 data_00c072e0;
typedef struct MtDTI { P(void) vt; } MtDTI;
extern MtDTI *MtDTI_MtDTI(MtDTI *self, const char *name, MtDTI *parent, u32 size, u32 a, u32 b, u32 c);
extern int func_00a443b0(void *obj, void (*dtor)(void *), void *dso);
extern void func_002593c8(void *);
extern u8 data_00beb658;
extern MtDTI sLtMH3GMain_DTI, sMain_DTI;
extern P(void) data_00b6cde0;
extern u8 svcExitProcess;

void sti_00a825f4(void)
{
    nn_fnd_DateTime_ctor(&data_00c072e0, 9999, 12, 31, 23, 59, 59);
}

static __inline MtDTI *ctor(MtDTI *self, const char *name, MtDTI *parent, u32 size)
{
    MtDTI *d = MtDTI_MtDTI(self, name, parent, size, 0, 0, 0);
    d->vt = &data_00b6cde0;
    return d;
}
void sti_00a82634(void)
{
    nn_fnd_DateTime_ctor(&data_00beb658, 9999, 12, 31, 23, 59, 59);
    func_00a443b0(ctor(&sLtMH3GMain_DTI, "sLtMH3GMain", &sMain_DTI, 0x390), func_002593c8, &svcExitProcess);
}
