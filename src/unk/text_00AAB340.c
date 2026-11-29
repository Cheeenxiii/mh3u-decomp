#include "types.h"
#include "ptr.h"

extern void *nn_fnd_DateTime_ctor(void *self, s32 year, s32 month, s32 day, s32 hour, s32 min, s32 sec);
extern u8 data_00c76c80;
typedef struct MtDTI { P(void) vt; } MtDTI;
extern MtDTI *MtDTI_MtDTI(MtDTI *self, const char *name, MtDTI *parent, u32 size, u32 a, u32 b, u32 c);
extern int func_00a443b0(void *obj, void (*dtor)(void *), void *dso);
extern void func_00457c18(void *);
extern MtDTI cPrimTexHandleManager_DTI, cPrimObj_DTI;
extern P(void) data_00b70060;
extern u8 svcExitProcess;

void sti_00aab340(void)
{
    nn_fnd_DateTime_ctor(&data_00c76c80, 9999, 12, 31, 23, 59, 59);
}

static __inline MtDTI *ctor(MtDTI *self, const char *name, MtDTI *parent, u32 size)
{
    MtDTI *d = MtDTI_MtDTI(self, name, parent, size, 0, 0, 0);
    d->vt = &data_00b70060;
    return d;
}
void sti_00aab380(void)
{
    func_00a443b0(ctor(&cPrimTexHandleManager_DTI, "cPrimTexHandleManager", &cPrimObj_DTI, 0x10), func_00457c18, &svcExitProcess);
}
