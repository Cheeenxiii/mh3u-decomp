#include "types.h"
typedef union { f32 f; u32 u; } FU;
extern void *data_00ca898c;
extern void *func_009f48e0(u32 size, u32 align);
extern void *init_009f4838(void *m);
extern void func_009f40c8(void *p, s32 a, s32 b, s32 c, f32 x, FU y, FU z, FU w);
extern void insertNode_005a16fc(void *mgr, s32 n, void *p, u64 f);
void func_0063dca4(void *self, s32 a, s32 b, s32 c, f32 x, FU y, FU z, FU w)
{
    FU yy = y; f32 xx = x;
    void *m = func_009f48e0(0x468, 0x10);
    void *p = m ? init_009f4838(m) : 0;
    func_009f40c8(p, a, b, c, xx, yy, z, w);
    insertNode_005a16fc(data_00ca898c, 0xb, p, (u64)0);
}
