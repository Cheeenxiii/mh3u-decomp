#include "types.h"
typedef struct MtDTI { void *vt; } MtDTI;
extern MtDTI *MtDTI_MtDTI(MtDTI *self, const char *name, MtDTI *parent, u32 size, u32 a, u32 b, u32 c);
extern int func_00a443b0(void *obj, void (*dtor)(void *), void *dso);
extern void func_002982b4(void *);
extern MtDTI cPrimTagList_DTI, cPrimObj_DTI;
extern void *data_00b6d2bc;
extern u8 svcExitProcess;
static __inline MtDTI *ctor(MtDTI *self, const char *name, MtDTI *parent, u32 size)
{
    MtDTI *d = MtDTI_MtDTI(self, name, parent, size, 0, 0, 0);
    d->vt = &data_00b6d2bc;
    return d;
}
void func_00a842d4(void)
{
    func_00a443b0(ctor(&cPrimTagList_DTI, "cPrimTagList", &cPrimObj_DTI, 0x84), func_002982b4, &svcExitProcess);
}
