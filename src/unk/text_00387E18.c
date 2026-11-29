typedef struct Obj Obj;
typedef struct { void *p[76]; int (*f130)(Obj *); } Vt;
struct Obj { Vt *vt; };
int func_00387e18(Obj *self) { return self->vt->f130(self); }
