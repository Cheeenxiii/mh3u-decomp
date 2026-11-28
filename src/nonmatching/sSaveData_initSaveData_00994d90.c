/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern void func_00994df4(s32);
extern void sSaveData_releaseFile(void *);
extern void rGUI_zeroMemory(void *, s32);

typedef struct {
    u8 pad0[0x38];
    s32 unk38;
    s32 unk3C;
    u8 pad40[0x100];
    s32 unk140;
    s32 unk144;
    u8 pad148[0x8];
    u8 unk150;
    u8 pad151[0xF];
    u8 unk160;
    u8 pad161[0x1];
    u8 unk162;
    u8 unk163;
} Struct;

void sSaveData_initSaveData_00994d90(Struct *p)
{
    func_00994df4(p->unk144);
    sSaveData_releaseFile(p);
    p->unk150 = 2;
    p->unk162 = 0;
    p->unk163 = 0;
    p->unk160 = 0;
    p->unk140 = 0;
    p->unk38 = -1;
    p->unk3C = -1;
    rGUI_zeroMemory((u8 *)p + 0x40, 0xFD);
}
