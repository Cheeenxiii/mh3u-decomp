#include "types.h"
#include "ptr.h"

extern P(s32) data_00ca8780;
extern s32 data_00d696a8;
typedef struct MtDTI { P(void) vt; } MtDTI;
extern MtDTI *MtDTI_MtDTI(MtDTI *self, const char *name, MtDTI *parent, u32 size, u32 a, u32 b, u32 c);
extern int func_00a443b0(void *obj, void (*dtor)(void *), void *dso);
extern void func_0093a92c(void *);
extern MtDTI MtThread_DTI, data_00d6d7f4;
extern P(void) data_00b75794;
extern u8 svcExitProcess;

void sti_00a5fa84(void) {
    data_00ca8780 = &data_00d696a8;
}

static __inline MtDTI *ctor(MtDTI *self, const char *name, MtDTI *parent, u32 size)
{
    MtDTI *d = MtDTI_MtDTI(self, name, parent, size, 0, 0, 0);
    d->vt = &data_00b75794;
    return d;
}
void sti_00a5fa9c(void)
{
    func_00a443b0(ctor(&MtThread_DTI, "MtThread", &data_00d6d7f4, 0x78), func_0093a92c, &svcExitProcess);
}
