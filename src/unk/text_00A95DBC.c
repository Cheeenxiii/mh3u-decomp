#include "types.h"

extern void *func_004f643c(void *self, s32 year, s32 month, s32 day, s32 hour, s32 min, s32 sec);
extern u8 data_00beb668;
extern u8 data_00beb698;
extern u8 data_00beb6a8;
typedef struct MtDTI { void *vt; } MtDTI;
extern MtDTI *MtDTI_MtDTI(MtDTI *self, const char *name, MtDTI *parent, u32 size, u32 a, u32 b, u32 c);
extern int func_00a443b0(void *obj, void (*dtor)(void *), void *dso);
extern void func_003c6c5c(void *);
extern MtDTI cMHSoundSequence_DTI, data_00d6d7f4;
extern void *data_00b6ecec;
extern u8 svcExitProcess;

void func_00a95dbc(void)
{
    func_004f643c(&data_00beb668, 9999, 12, 31, 23, 59, 59);
}

void func_00a95dfc(void)
{
    func_004f643c(&data_00beb698, 9999, 12, 31, 23, 59, 59);
}

void func_00a95e3c(void)
{
    func_004f643c(&data_00beb6a8, 9999, 12, 31, 23, 59, 59);
}

static __inline MtDTI *ctor(MtDTI *self, const char *name, MtDTI *parent, u32 size)
{
    MtDTI *d = MtDTI_MtDTI(self, name, parent, size, 0, 0, 0);
    d->vt = &data_00b6ecec;
    return d;
}
void func_00a95e7c(void)
{
    func_00a443b0(ctor(&cMHSoundSequence_DTI, "cMHSoundSequence", &data_00d6d7f4, 0x64), func_003c6c5c, &svcExitProcess);
}
