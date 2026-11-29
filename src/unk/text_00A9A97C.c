#include "types.h"
#include "ptr.h"

// From albw-decomp-ai (MIT, (c) its authors): src/work7/gpt19/func_003E3F00.cpp
extern void func_00507120(void*);
extern unsigned char data_00d99418[];
void sti_00a9a97c(){func_00507120(data_00d99418);}
typedef struct MtDTI { P(void) vt; } MtDTI;
extern MtDTI *MtDTI_MtDTI(MtDTI *self, const char *name, MtDTI *parent, u32 size, u32 a, u32 b, u32 c);
extern int func_00a443b0(void *obj, void (*dtor)(void *), void *dso);
extern void func_0056cc24(void *);
extern MtDTI nDraw_CommandCache_DTI, nDraw_Resource_DTI;
extern P(void) data_00b727a8;
extern u8 svcExitProcess;


static __inline MtDTI *ctor(MtDTI *self, const char *name, MtDTI *parent, u32 size)
{
    MtDTI *d = MtDTI_MtDTI(self, name, parent, size, 0, 0, 0);
    d->vt = &data_00b727a8;
    return d;
}
void sti_00a9a988(void)
{
    func_00a443b0(ctor(&nDraw_CommandCache_DTI, "nDraw::CommandCache", &nDraw_Resource_DTI, 0x1ac), func_0056cc24, &svcExitProcess);
}
