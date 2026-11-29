#include "types.h"
#include "ptr.h"
typedef union { f32 f; u32 u; } FU;
typedef struct A A;
typedef u32 FnF84(A *self);
struct AVt { P(void) slot[33]; FPTR(FnF84) f84; };
struct A { P(struct AVt) vt; };
typedef struct { u8 pad[0xee]; u8 fee; } G;
typedef struct { s32 f0, f4, f8; } T;
extern P(G) data_00c42554;
extern T data_00c47798[];
extern P(void) data_00ca898c;
extern s32 func_00a39890(A *a);
extern void *func_001a7c30(u32 size, u32 align);
extern void *init_001a7b90(void *m);
typedef struct { FU a, b; } F2;
extern void func_001a6924(void *p, A *a, s32 b, s32 c, f32 x, F2 w);
extern void sUnit_addBottom(void *mgr, s32 n, void *p, u64 f);
void func_0015f330(void *self, A *a, s32 b, s32 c, f32 x, F2 w)
{
    if (CALL_FPTR(a->vt->f84)(a) == data_00c42554->fee) {
        if (data_00c47798[b].f0 == 0 || func_00a39890(a)) {
            void *m = func_001a7c30(0xf0, 0x10);
            void *p = m ? init_001a7b90(m) : 0;
            func_001a6924(p, a, b, c, x, w);
            sUnit_addBottom(data_00ca898c, 0xd, p, (u64)0);
        }
    }
}
