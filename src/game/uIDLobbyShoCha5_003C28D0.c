typedef struct Obj Obj;
struct ObjVt { void *f[22]; void (*vf22)(Obj *); };
struct Obj { struct ObjVt *vt; };
typedef struct { char pad[0x1e8]; Obj *o; } S;
extern void uID_vf54(S *self);
void uIDLobbyShoCha5_vf54(S *self)
{
    if (self->o) self->o->vt->vf22(self->o);
    uID_vf54(self);
}
