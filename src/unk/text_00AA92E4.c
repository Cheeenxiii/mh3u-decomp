#include "types.h"
#include "ptr.h"

extern void *nn_fnd_DateTime_ctor(void *self, s32 year, s32 month, s32 day, s32 hour, s32 min, s32 sec);
extern u8 data_00c763d0;
typedef struct MtDTI { P(void) vt; } MtDTI;
extern MtDTI *MtDTI_MtDTI(MtDTI *self, const char *name, MtDTI *parent, u32 size, u32 a, u32 b, u32 c);
extern int func_00a443b0(void *obj, void (*dtor)(void *), void *dso);
extern void func_00572148(void *);
extern MtDTI nDraw_RasterizerState_DTI, nDraw_Resource_DTI;
extern P(void) data_00b72f28;
extern u8 svcExitProcess;

void sti_00aa92e4(void)
{
    nn_fnd_DateTime_ctor(&data_00c763d0, 9999, 12, 31, 23, 59, 59);
}

static __inline MtDTI *ctor(MtDTI *self, const char *name, MtDTI *parent, u32 size)
{
    MtDTI *d = MtDTI_MtDTI(self, name, parent, size, 0, 0, 0);
    d->vt = &data_00b72f28;
    return d;
}
void sti_00aa9324(void)
{
    func_00a443b0(ctor(&nDraw_RasterizerState_DTI, "nDraw::RasterizerState", &nDraw_Resource_DTI, 0x74), func_00572148, &svcExitProcess);
}
