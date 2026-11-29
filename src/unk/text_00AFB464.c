#include "ptr.h"
typedef int s32;
typedef struct Alloc Alloc; typedef struct Obj Obj;
typedef void FnFree(Alloc *, void *);
struct Alloc { struct { P(void) p0; FPTR(FnFree) free; } *vt; };
typedef void FnDtor(Obj *);
struct Obj { struct { FPTR(FnDtor) dtor; } *vt; };
typedef struct { P(Alloc) a; P(Obj) obj; P(s32) cnt; } SP;
SP *release_00afb464(SP *self) {
    if (self->cnt && --*self->cnt == 0) {
        if (self->obj) { CALL_FPTR(self->obj->vt->dtor)(self->obj); CALL_FPTR(self->a->vt->free)(self->a, self->obj); }
        CALL_FPTR(self->a->vt->free)(self->a, self->cnt);
    }
    return self;
}
