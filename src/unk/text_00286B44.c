typedef unsigned char u8; typedef int s32;
typedef struct Obj Obj;
typedef struct { void *p[6]; s32 (*f18)(Obj *); void (*f1c)(Obj *, s32, s32); } Vt;
struct Obj { Vt *vt; u8 pad[0x74]; Obj *f78; };
extern void func_0022d080(Obj *self);
extern __weak void release_0022d104(Obj *self);
void func_00286b44(Obj *self, s32 a, s32 b)
{
    func_0022d080(self);
    if (self->f78 && self->vt->f18(self) == 0) self->f78->vt->f1c(self->f78, a, b);
    release_0022d104(self);
}
