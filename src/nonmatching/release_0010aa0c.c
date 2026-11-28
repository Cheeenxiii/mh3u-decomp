/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

typedef struct {
    u32 unk0;
    u32 unk4;
    u32 unk8;
    u32 unkC;
    void (*unk10)(void);
    u8 unk14;
} Struct;

void release_0010aa0c(Struct *p)
{
    func_00105f44();
    func_00105f68();
    enableFlushToZero();
    ((void (*)(u32, u32))p->unk8)(p->unkC, p->unk4);
    ((void (*)(void))p->unk0)();
    if (p->unk14 != 0)
    {
        func_001078c0(p->unk10);
    }
}
