/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"
typedef struct Obj Obj;
typedef struct { s32 f0; s32 id; } Key;
typedef void FnFcc(Obj *, Obj *);
typedef Obj *FnNext(Obj *);
typedef void FnGetKey(Key *, Obj *);
typedef void FnDel(Obj *);
typedef struct {
    P(void) f0; FPTR(FnDel) del; P(void) pad1[4]; FPTR(FnGetKey) getKey; P(void) pad2[4]; FPTR(FnNext) next;
    P(void) pad3[0x27]; FPTR(FnFcc) fcc; P(void) pad4[0x2b]; FPTR(FnDel) f17c;
} Vt;
struct Obj { P(Vt) vt; u8 pad[0xcc]; P(Obj) fd0; };
typedef struct { P(Obj) prev; P(Obj) next; } Link;
typedef struct { P(void) vt; P(Obj) head; P(Obj) tail; s32 count; s32 off; } List;
typedef struct { u8 pad[4]; List l1; u8 pad2[0x28]; List l2; } S;
extern void func_00322dec(Obj *);
static __inline void remove(List *l, Obj *o)
{
    Link *n = (Link *)((u8 *)o + l->off);
    if (n) {
        if (n->prev == 0) l->head = n->next;
        else ((Link *)((u8 *)n->prev + l->off))->next = n->next;
        if (n->next == 0) l->tail = n->prev;
        else ((Link *)((u8 *)n->next + l->off))->prev = n->prev;
        n->next = 0;
        n->prev = 0;
        l->count--;
    }
}
void removeFromList(S *self, Key *key, s32 notify)
{
    Obj *o, *next;
    Key k;
    if (key->id == -1) return;
    for (o = self->l1.head; o; o = next) {
        next = CALL_FPTR(o->vt->next)(o);
        CALL_FPTR(o->vt->getKey)(&k, o);
        if (k.id == key->id) {
            Obj *c, *cn;
            for (c = self->l2.head; c; c = cn) {
                cn = CALL_FPTR(c->vt->next)(c);
                if (c->fd0 == o) {
                    if (notify) CALL_FPTR(o->vt->fcc)(o, c);
                    remove(&self->l2, c);
                    func_00322dec(c);
                }
            }
            remove(&self->l1, o);
            CALL_FPTR(o->vt->f17c)(o);
            if (o) CALL_FPTR(o->vt->del)(o);
            return;
        }
    }
}
