#include "ptr.h"
typedef unsigned char u8; typedef int s32; typedef unsigned int u32; typedef float f32; typedef unsigned long long u64;
typedef struct O O;
typedef u32 FnF84(O *);
typedef struct { P(void) p[33]; FPTR(FnF84) f84; } Vt;
struct O { P(Vt) vt; };
typedef struct { u8 pad[0xee]; u8 fee; } G;
typedef struct { s32 a, b, c; } T;
extern P(G) data_00c42554;
extern T data_00c47798[];
extern P(void) data_00ca898c;
extern s32 func_00a39890(O *o);
extern void *func_001a7c30(u32 size, u32 align);
extern void *init_001a7b90(void *p);
extern void func_001a7588(void *q, O *o, s32 idx, s32 c, f32 x, s32 y, s32 z, s32 w);
extern void sUnit_addBottom(void *mgr, s32 line, void *o, u64 group);
void func_00162be4(void *self, O *o, s32 idx, s32 c, f32 x, s32 y, s32 z, s32 w)
{
    if (CALL_FPTR(o->vt->f84)(o) == data_00c42554->fee) {
        if (data_00c47798[idx].a == 0 || func_00a39890(o) != 0) {
            void *m = func_001a7c30(0xf0, 0x10);
            void *q = m ? init_001a7b90(m) : 0;
            func_001a7588(q, o, idx, c, x, y, z, w);
            sUnit_addBottom(data_00ca898c, 0xd, q, 0);
        }
    }
}
