typedef int s32;
typedef struct Alloc Alloc; typedef struct Obj Obj;
struct Alloc { struct { void *p0; void (*free)(Alloc *, void *); } *vt; };
struct Obj { struct { void (*dtor)(Obj *); } *vt; };
typedef struct { Alloc *a; Obj *obj; s32 *cnt; } SP;
SP *release_00afb464(SP *self) {
    if (self->cnt && --*self->cnt == 0) {
        if (self->obj) { self->obj->vt->dtor(self->obj); self->a->vt->free(self->a, self->obj); }
        self->a->vt->free(self->a, self->cnt);
    }
    return self;
}
