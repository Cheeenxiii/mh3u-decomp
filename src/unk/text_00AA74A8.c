#include "types.h"
#include "ptr.h"

extern void *nn_fnd_DateTime_ctor(void *self, s32 year, s32 month, s32 day, s32 hour, s32 min, s32 sec);
extern u8 data_00c72c48;
typedef struct MtDTI { P(void) vt; } MtDTI;
extern MtDTI *MtDTI_MtDTI(MtDTI *self, const char *name, MtDTI *parent, u32 size, u32 a, u32 b, u32 c);
extern int func_00a443b0(void *obj, void (*dtor)(void *), void *dso);
extern void func_0041c75c(void *);
extern u8 data_00c452b8;
extern MtDTI uIDStartMenuOption_DTI, uID_DTI;
extern P(void) data_00b6fa88;
extern u8 svcExitProcess;
extern u8 data_00c88630;
extern u8 data_00c90520;

void sti_00aa74a8(void)
{
    nn_fnd_DateTime_ctor(&data_00c72c48, 9999, 12, 31, 23, 59, 59);
}

static __inline MtDTI *ctor(MtDTI *self, const char *name, MtDTI *parent, u32 size)
{
    MtDTI *d = MtDTI_MtDTI(self, name, parent, size, 0, 0, 0);
    d->vt = &data_00b6fa88;
    return d;
}
void sti_00aa74e8(void)
{
    nn_fnd_DateTime_ctor(&data_00c452b8, 9999, 12, 31, 23, 59, 59);
    func_00a443b0(ctor(&uIDStartMenuOption_DTI, "uIDStartMenuOption", &uID_DTI, 0x1f0), func_0041c75c, &svcExitProcess);
}

void sti_00aa7588(void)
{
    nn_fnd_DateTime_ctor(&data_00c88630, 9999, 12, 31, 23, 59, 59);
}

void sti_00aa75c8(void)
{
    nn_fnd_DateTime_ctor(&data_00c90520, 9999, 12, 31, 23, 59, 59);
}
