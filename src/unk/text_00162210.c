#include "types.h"
#include "ptr.h"
typedef union { f32 f; u32 u; } FU;
typedef struct { f32 x, y, z, w; } V4;
typedef struct { u8 pad[0xe3b]; u8 be3b; u8 pad2[0x48]; f32 fe84; } A;
typedef struct { u8 pad[0xee]; u8 fee; } G;
extern P(G) data_00c42554;
extern P(void) data_00ca898c;
extern void func_00199d00(A *a, s32 b, V4 *v);
extern void *func_001d2760(u32 size, u32 align);
extern void *init_001d26cc(void *m);
typedef struct { FU a, b; } F2;
extern void startQuest(void *p, A *a, s32 b, s32 c, f32 x, F2 w);
extern void sUnit_addBottom(void *mgr, s32 n, void *p, u64 f);
void func_00162210(void *self, A *a, s32 b, s32 c, f32 x, F2 in)
{
    f32 xx = x; FU yy = in.a; V4 v; { f32 zr = 0.0f; v.w = zr; }    func_00199d00(a, b, &v);
    switch (c) {
    case 0x19: case 0x1a: case 0x1b: case 0x1c: case 0x1d: case 0x1e: case 0x1f: case 0x21:
        break;
    default:
        if (v.y > a->fe84) return;
        break;
    }
    if (a->be3b == data_00c42554->fee) {
        void *m = func_001d2760(0xe8, 0x10);
        void *p = m ? init_001d26cc(m) : 0;
        { F2 w; w.b = in.b; w.a = yy; startQuest(p, a, b, c, xx, w); }
        sUnit_addBottom(data_00ca898c, 0xd, p, (u64)0);
    }
}

