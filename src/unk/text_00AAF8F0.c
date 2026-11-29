#include "types.h"
#include "ptr.h"

extern void *nn_fnd_DateTime_ctor(void *self, s32 year, s32 month, s32 day, s32 hour, s32 min, s32 sec);
extern u8 data_00c461b8;
extern u8 data_00c462a8;
extern u8 data_00c442d8;
typedef struct MtDTI { P(void) vt; } MtDTI;
extern MtDTI *MtDTI_MtDTI(MtDTI *self, const char *name, MtDTI *parent, u32 size, u32 a, u32 b, u32 c);
extern int func_00a443b0(void *obj, void (*dtor)(void *), void *dso);
extern void func_00481d28(void *);
extern u8 data_00c72ad8;
extern MtDTI uIDPanelButtonTradePlace_DTI, uIDPanelButton_DTI;
extern P(void) data_00b70400;
extern u8 svcExitProcess;

void sti_00aaf8f0(void)
{
    nn_fnd_DateTime_ctor(&data_00c461b8, 9999, 12, 31, 23, 59, 59);
}

void sti_00aaf930(void)
{
    nn_fnd_DateTime_ctor(&data_00c462a8, 9999, 12, 31, 23, 59, 59);
}

void sti_00aaf970(void)
{
    nn_fnd_DateTime_ctor(&data_00c442d8, 9999, 12, 31, 23, 59, 59);
}

static __inline MtDTI *ctor(MtDTI *self, const char *name, MtDTI *parent, u32 size)
{
    MtDTI *d = MtDTI_MtDTI(self, name, parent, size, 0, 0, 0);
    d->vt = &data_00b70400;
    return d;
}
void sti_00aaf9b0(void)
{
    nn_fnd_DateTime_ctor(&data_00c72ad8, 9999, 12, 31, 23, 59, 59);
    func_00a443b0(ctor(&uIDPanelButtonTradePlace_DTI, "uIDPanelButtonTradePlace", &uIDPanelButton_DTI, 0x328), func_00481d28, &svcExitProcess);
}
