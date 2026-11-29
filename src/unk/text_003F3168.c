#include "ptr.h"
typedef short s16;
typedef int s32;
typedef struct Obj Obj;
typedef void FnVf53(Obj *);
struct ObjVt { P(void) f[53]; FPTR(FnVf53) vf53; FPTR(FnVf53) vf54; };
struct Obj { P(struct ObjVt) vt; };
typedef struct { char pad[0x1f0]; P(Obj) o1; P(Obj) o2; char pad2[0x34]; P(Obj) arr[2]; } S;
typedef struct { char pad[0x3a]; s16 cur; s16 max; char pad2[8]; s16 num; } Item;
typedef union { struct { s16 a, b; } h; s32 w; } W;
typedef struct { W w[3]; } T;
extern P(void) data_00c406c0;
extern P(void) data_00c406a0;
extern void func_003f0e04(Obj *o, Item *it, int f);
extern void func_003f2fa8(S *self, Item *it, int f);
extern int func_005eab44(void *g, Item *it);
extern void func_00525730(void *g, T *t);
extern void func_00476a0c(Obj *o, Item *it);
void updateItem(S *self, Item *it, int snd)
{
    s32 i;
    if (self->o1) {
        CALL_FPTR(self->o1->vt->vf53)(self->o1);
        func_003f0e04(self->o1, it, 1);
    }
    if (snd) {
        T t;
        func_003f2fa8(self, it, 1);
        t.w[0].h.a = 0;
        t.w[0].w = 0;
        t.w[0].h.b = 2;
        t.w[1].w = 0;
        t.w[2].h.b = 0;
        t.w[1].h.a = 0xf;
        t.w[2].h.a = 0;
        t.w[2].w = 0;
        t.w[1].h.b = 1;
        if (func_005eab44(data_00c406c0, it) == 0) t.w[2].h.b = 1;
        if (it->cur == it->max - 2) t.w[0].h.a = 0;
        else if (it->cur == it->max - 1) t.w[0].h.a = 1;
        else t.w[0].h.a = -1;
        func_00525730(data_00c406a0, &t);
    }
    if (self->o2) {
        CALL_FPTR(self->o2->vt->vf53)(self->o2);
        func_00476a0c(self->o2, it);
    }
    for (i = 0; i < 2; i++) {
        Obj *o = self->arr[i];
        if (o) {
            if (it->num > 1) CALL_FPTR(o->vt->vf53)(o);
            else CALL_FPTR(o->vt->vf54)(o);
        }
    }
}
