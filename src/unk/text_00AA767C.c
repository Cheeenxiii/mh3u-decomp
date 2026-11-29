#include "types.h"
#include "ptr.h"
typedef struct MtDTI { P(void) vt; } MtDTI;
extern MtDTI *MtDTI_MtDTI(MtDTI *self, const char *name, MtDTI *parent, u32 size, u32 a, u32 b, u32 c);
extern int func_00a443b0(void *obj, void (*dtor)(void *), void *dso);
extern void func_00423ae8(void *);
extern MtDTI cGUIMessageAnalyzer_DTI, data_00d6d7f4;
extern P(void) data_00b6fb14;
extern u8 svcExitProcess;
static __inline MtDTI *ctor(MtDTI *self, const char *name, MtDTI *parent, u32 size)
{
    MtDTI *d = MtDTI_MtDTI(self, name, parent, size, 0, 0, 0);
    d->vt = &data_00b6fb14;
    return d;
}
void sti_00aa767c(void)
{
    func_00a443b0(ctor(&cGUIMessageAnalyzer_DTI, "cGUIMessageAnalyzer", &data_00d6d7f4, 0x64), func_00423ae8, &svcExitProcess);
}
