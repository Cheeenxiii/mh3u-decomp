#include "ptr.h"
typedef unsigned char u8; typedef int s32; typedef unsigned int u32; typedef float f32; typedef unsigned long long u64; typedef unsigned short u16;
typedef struct { u8 pad[0xee]; u8 fee; } G;
typedef struct { u8 f0; u8 f1; } D;
typedef struct A A;
typedef s32 FnF84(A *);
typedef struct { P(void) pad[0x21]; FPTR(FnF84) f84; } Vt;
struct A { P(Vt) vt; u8 pad[0xd58]; P(D) d; };
typedef struct { u16 f0; u8 pad[0x1e]; } T;
extern P(G) data_00c42554;
extern T data_00c48d30[];
extern P(void) data_00ca898c;
extern s32 func_00a39890(A *);
extern void *func_001b0f50(u32 size, u32 align);
extern void *func_001b0ed8(void *m);
extern void func_001af718(void *p, A *a, s32 t);
extern void sUnit_addBottom(void *mgr, s32 n, void *p, u64 f);
void func_0015f774(void *self, A *a, s32 t)
{
    void *m, *p;
    if (CALL_FPTR(a->vt->f84)(a) != data_00c42554->fee) return;
    switch (t) {
    case 0: case 3: case 4: case 0xb:
        if (func_00a39890(a) == 0) return;
        break;
    case 0xa: case 0x19:
        if (a->d->f1 == 0) return;
        break;
    }
    if (data_00c48d30[t].f0 != 0 && func_00a39890(a) == 0) return;
    m = func_001b0f50(0x110, 0x10);
    p = m ? func_001b0ed8(m) : 0;
    func_001af718(p, a, t);
    if (t == 6 || t == 7) sUnit_addBottom(data_00ca898c, 0xd, p, (u64)0x8000000);
    else sUnit_addBottom(data_00ca898c, 0xd, p, (u64)0);
}
