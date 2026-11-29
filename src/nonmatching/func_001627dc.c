/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"
typedef union { f32 f; u32 u; } FU;
typedef struct { f32 x, y; } F2;
typedef struct Obj Obj;
typedef u16 *FnF88(Obj *);
typedef s32 FnF84(Obj *);
struct Vt { P(void) f[33]; FPTR(FnF84) f84; FPTR(FnF88) f88; };
struct Obj { P(struct Vt) vt; };
typedef struct { s32 f0, f4, f8; } T;
extern T data_00c46530[];
extern P(void) data_00ca8920;
extern P(void) data_00ca898c;
extern s32 dispatchMessage_00162934(void *self, Obj *o, u8 *kind, s32 t, s32 c);
extern s32 func_00a39890(Obj *o);
extern void *func_001a4188(u32 size, u32 align);
extern void *init_001a40fc(void *m);
extern void func_001a3f94(void *p, Obj *o, s32 kind, s32 c, F2 v, f32 z, FU w);
extern void sUnit_addBottom(void *mgr, s32 line, void *unit, u64 flags);
void func_001627dc(void *self, Obj *o, u8 kind, s32 c, F2 v, f32 z, FU w)
{ F2 vv = v; f32 zz = z; FU ww = w;
    if (kind == 0x11) {
        if (*CALL_FPTR(o->vt->f88)(o) & 6) func_001627dc(data_00ca8920, o, 2, c, vv, zz, ww);
    }
    if (dispatchMessage_00162934(self, o, &kind, (u8)CALL_FPTR(o->vt->f84)(o), c)) {
        if (data_00c46530[kind].f0 == 0 || func_00a39890(o)) {
            void *m = func_001a4188(0xe0, 0x10);
            void *p = m ? init_001a40fc(m) : 0;
            func_001a3f94(p, o, kind, c, vv, zz, ww);
            sUnit_addBottom(data_00ca898c, 0xd, p, 0);
        }
    }
}
