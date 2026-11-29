#include "types.h"
#include "ptr.h"
typedef struct A A;
typedef u32 FnF84(A *self);
struct AVt { P(void) slot[33]; FPTR(FnF84) f84; };
struct A { P(struct AVt) vt; };
typedef struct { u8 pad[0xee]; u8 fee; } G;
typedef struct { u16 h0; u8 pad[14]; } T;
extern P(G) data_00c42554;
extern T data_00b0a78c[];
extern P(void) data_00ca898c;
extern s32 func_00a39890(A *a);
extern void *func_001c0ff8(u32 size, u32 align);
extern void *func_001c0f80(void *m);
extern void func_001c073c(void *p, A *a, s32 b);
extern void sUnit_addBottom(void *mgr, s32 n, void *p, u64 f);
void func_0015fc08(void *self, A *a, s32 b)
{
    if (CALL_FPTR(a->vt->f84)(a) == data_00c42554->fee) {
        if (data_00b0a78c[b].h0 == 0 || func_00a39890(a)) {
            void *m = func_001c0ff8(0xd8, 0x10);
            void *p = m ? func_001c0f80(m) : 0;
            func_001c073c(p, a, b);
            sUnit_addBottom(data_00ca898c, 0xd, p, (u64)0);
        }
    }
}
