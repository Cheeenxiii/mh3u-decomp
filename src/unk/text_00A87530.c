#include "types.h"
#include "ptr.h"

extern void *nn_fnd_DateTime_ctor(void *self, s32 year, s32 month, s32 day, s32 hour, s32 min, s32 sec);
extern u8 data_00beb690;
extern u8 data_00beb6a0;
extern u8 data_00beb6b8;
typedef struct MtDTI { P(void) vt; } MtDTI;
extern MtDTI *MtDTI_MtDTI(MtDTI *self, const char *name, MtDTI *parent, u32 size, u32 a, u32 b, u32 c);
extern int func_00a443b0(void *obj, void (*dtor)(void *), void *dso);
extern void func_002d4bb8(void *);
extern u8 data_00c72950;
extern MtDTI cLobbyNpcBase_DTI, data_00d6d7f4;
extern P(void) data_00b6d8c0;
extern u8 svcExitProcess;

void sti_00a87530(void)
{
    nn_fnd_DateTime_ctor(&data_00beb690, 9999, 12, 31, 23, 59, 59);
}

void sti_00a87570(void)
{
    nn_fnd_DateTime_ctor(&data_00beb6a0, 9999, 12, 31, 23, 59, 59);
}

void sti_00a875b0(void)
{
    nn_fnd_DateTime_ctor(&data_00beb6b8, 9999, 12, 31, 23, 59, 59);
}

static __inline MtDTI *ctor(MtDTI *self, const char *name, MtDTI *parent, u32 size)
{
    MtDTI *d = MtDTI_MtDTI(self, name, parent, size, 0, 0, 0);
    d->vt = &data_00b6d8c0;
    return d;
}
void sti_00a875f0(void)
{
    nn_fnd_DateTime_ctor(&data_00c72950, 9999, 12, 31, 23, 59, 59);
    func_00a443b0(ctor(&cLobbyNpcBase_DTI, "cLobbyNpcBase", &data_00d6d7f4, 0xd78), func_002d4bb8, &svcExitProcess);
}
