#include "types.h"
#include "ptr.h"
typedef struct { s32 p; s32 adj; } PMF;
typedef struct { s32 f0; u16 f4; u16 f6; s32 f8; s32 fc; s32 f10; s32 f14; s32 f18; PMF a; PMF b; s32 f2c, f30, f34; } T;
typedef struct { u8 pad[0x10]; PMF a; PMF b; } G;
typedef struct Obj Obj;
typedef const char *FnName(Obj *);
struct Obj { struct { P(void) p[2]; FPTR(FnName) name; } *vt; };
extern G data_00b3464c;
extern P(Obj) data_00d6d8b0[];
extern s32 func_001056f0(const char *, const char *);
T *func_0013caf8(T *self, s32 a, s32 b, const char *name, s32 c, u16 d, s32 e)
{
    u32 i;
    self->f0 = b;
    self->f4 = 0x80;
    self->f6 = d;
    self->f14 = e;
    self->f8 = a;
    self->fc = c;
    i = 0;
    self->a = data_00b3464c.a;
    self->b = data_00b3464c.b;
    self->f2c = 0;
    self->f30 = 0;
    self->f34 = 0;
    for (; i < 0x10; i++) {
        Obj *o = data_00d6d8b0[i];
        if (o && func_001056f0(CALL_FPTR(o->vt->name)(o), name) == 0) { self->f4 = i + 0x80; break; }
    }
    return self;
}
