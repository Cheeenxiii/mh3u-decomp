/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

typedef struct {
    u8 pad0[0x1c];
    u32 unk1c;
} UnkStruct;

typedef struct {
    u32 unk0;
    u8 pad4[0x20];
    void *(*unk24)(u32, u32, u32);
} VtableStruct;

typedef struct {
    VtableStruct *unk0;
} GlobalStruct;

typedef struct {
    u32 unk0;
    u8 pad4[0x2000 - 4];
    u8 pad2000[0x30];
    u8 pad2030[0x100];
} InstanceStruct;

extern GlobalStruct *lbl_0;
extern UnkStruct *lbl_1;
extern void *uEm075_unk(void);
extern void func_10560c(void *, u32);

void *uEm075_createInstance(void)
{
    InstanceStruct *inst;
    void *ret;

    ret = lbl_0->unk0->unk24(0x10, lbl_1->unk1c, 0x10);
    if (ret == 0) {
        return 0;
    }
    inst = uEm075_unk();
    *(u32 *)inst = (u32)lbl_1 - 8;
    *(u32 *)((u8 *)inst + ((u32)lbl_1 - 8)) = 0;
    func_10560c((u8 *)inst + 0x2030, 0x100);
    return inst;
}
