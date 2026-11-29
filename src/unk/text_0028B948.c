#include "ptr.h"
typedef unsigned int u32; typedef int s32; typedef unsigned char u8; typedef float f32;
typedef union { f32 f; u32 u; } FU;
typedef struct Obj Obj;
typedef s32 FnF18(Obj *);
typedef struct { P(void) pad[6]; FPTR(FnF18) f18; } Vt;
struct Obj { P(Vt) vt; };
typedef struct { unsigned long long a; u32 w[4]; } Strm;
extern void func_00283010(Strm *, Obj *, s32);
extern s32 loadResource_0028b720(void *, Strm *, s32, s32, FU);
extern void uSysIDLobby_vf20(Strm *);
s32 func_0028b948(void *self, Obj *o, s32 a, s32 b, FU x)
{
    if (CALL_FPTR(o->vt->f18)(o) == 0) return 0;
    {
        s32 r;
        Strm st;
        func_00283010(&st, o, 0x1000);
        r = loadResource_0028b720(self, &st, a, b, x);
        uSysIDLobby_vf20(&st);
        return r;
    }
}
