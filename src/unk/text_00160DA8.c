#include "types.h"
#include "ptr.h"
typedef struct { s32 d; f32 y; } DY;
extern P(void) data_00ca898c;
extern s32 dispatchMessage_00162934(void *, s32, u8 *, s32, s32);
extern void *func_001a4188(u32, u32);
extern void *init_001a40fc(void *);
extern void setNodePosition(void *, u8, s32, s32, f32, DY);
extern void sUnit_addBottom(void *, s32, void *, u64);
void createEffectUnit_00160da8(void *a, u8 b, s32 c, s32 d, f32 x, DY q)
{
    void *m, *p;
    if (dispatchMessage_00162934(a, 0, &b, q.d, 0xff)) {
        m = func_001a4188(0xe0, 0x10);
        p = m ? init_001a40fc(m) : 0;
        setNodePosition(p, b, c, d, x, q);
        sUnit_addBottom(data_00ca898c, 0xd, p, (u64)0);
    }
}
