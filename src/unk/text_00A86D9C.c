#include "types.h"
#include "ptr.h"
typedef struct MtDTI { P(void) vt; } MtDTI;
extern MtDTI *MtDTI_MtDTI(MtDTI *self, const char *name, MtDTI *parent, u32 size, u32 a, u32 b, u32 c);
extern int func_00a443b0(void *obj, void (*dtor)(void *), void *dso);
extern void func_002c6328(void *);
extern MtDTI MtDtiSelecter_DTI, data_00d6d7f4;
extern P(void) data_00b6d778;
extern u8 svcExitProcess;
static __inline MtDTI *ctor(MtDTI *self, const char *name, MtDTI *parent, u32 size)
{
    MtDTI *d = MtDTI_MtDTI(self, name, parent, size, 0, 0, 0);
    d->vt = &data_00b6d778;
    return d;
}
void sti_00a86d9c(void)
{
    func_00a443b0(ctor(&MtDtiSelecter_DTI, "MtDtiSelecter", &data_00d6d7f4, 0x8), func_002c6328, &svcExitProcess);
}
