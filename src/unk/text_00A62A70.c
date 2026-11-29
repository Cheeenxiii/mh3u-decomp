#include "types.h"
#include "ptr.h"

typedef struct MtDTI { P(void) vt; } MtDTI;
extern MtDTI *MtDTI_MtDTI(MtDTI *self, const char *name, MtDTI *parent, u32 size, u32 a, u32 b, u32 c);
extern int func_00a443b0(void *obj, void (*dtor)(void *), void *dso);
extern void func_00990dec(void *);
extern MtDTI sLtShader_DTI, cSystem_DTI;
extern P(void) data_00b7731c;
extern u8 svcExitProcess;
extern void *nn_fnd_DateTime_ctor(void *self, s32 year, s32 month, s32 day, s32 hour, s32 min, s32 sec);
extern u8 data_00beba08;
extern u8 data_00beba70;

static __inline MtDTI *ctor(MtDTI *self, const char *name, MtDTI *parent, u32 size)
{
    MtDTI *d = MtDTI_MtDTI(self, name, parent, size, 0, 0, 0);
    d->vt = &data_00b7731c;
    return d;
}
void sti_00a62a70(void)
{
    func_00a443b0(ctor(&sLtShader_DTI, "sLtShader", &cSystem_DTI, 0x2034), func_00990dec, &svcExitProcess);
}

void sti_00a62adc(void)
{
    nn_fnd_DateTime_ctor(&data_00beba08, 9999, 12, 31, 23, 59, 59);
}

void sti_00a62b1c(void)
{
    nn_fnd_DateTime_ctor(&data_00beba70, 9999, 12, 31, 23, 59, 59);
}
