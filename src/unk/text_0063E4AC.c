#include "types.h"

extern void *data_00ca898c;
extern void *func_009c06c4(u32 size, u32 align);
extern void *init_009c0640(void *m);
extern __softfp void func_009c0470(void *p, s32 a, s32 b, s32 c, f32 x, f32 y, f32 z);
extern void insertNode_005a16fc(void *mgr, s32 n, void *p, u64 f);
extern __softfp void func_009c0510(void *p, s32 a, s32 b, s32 c, f32 x, f32 y, f32 z);

__softfp void func_0063e4ac(void *self, s32 a, s32 b, s32 c, f32 x, f32 y, f32 z)
{
    void *m = func_009c06c4(0x448, 0x10);
    void *p = m ? init_009c0640(m) : 0;
    func_009c0470(p, a, b, c, x, y, z);
    insertNode_005a16fc(data_00ca898c, 0xb, p, (u64)0);
}

__softfp void func_0063e538(void *self, s32 a, s32 b, s32 c, f32 x, f32 y, f32 z)
{
    void *m = func_009c06c4(0x448, 0x10);
    void *p = m ? init_009c0640(m) : 0;
    func_009c0510(p, a, b, c, x, y, z);
    insertNode_005a16fc(data_00ca898c, 0xb, p, (u64)0);
}
