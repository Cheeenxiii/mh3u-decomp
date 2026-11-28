/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

typedef struct {
    u64 unk0;
} UnkStruct;

extern u32 func_00a45630_helper(void);
extern void func_00a45630_helper2(UnkStruct *s, u32 r4);
extern void func_00a45630_helper3(u32 r5);

void func_00a45630(u32 r4)
{
    UnkStruct sp;
    u32 r5;

    sp.unk0 = 0;
    r5 = func_00a45630_helper();
    func_00a45630_helper2(&sp, r4);
    func_00a45630_helper3(r5);
}
