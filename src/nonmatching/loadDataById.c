#include "ptr.h"
/* Not matching yet: equivalent code, a few instructions differ. */
typedef unsigned char u8; typedef int s32; typedef unsigned int u32; typedef unsigned short u16;
typedef struct Obj Obj;
typedef struct { u8 pad[0x14]; u16 id; } Info;
typedef struct { s32 f0; s32 n; s32 f8, fc; P(void *) arr; } List;
typedef Info *FnF48(Obj *);
typedef List *FnF44(Obj *);
struct Obj { struct { P(void) p[0x11]; FPTR(FnF44) f44; FPTR(FnF48) f48; } *vt; };
typedef struct { s32 hdr; u8 body[0xac]; } E;
typedef struct { u8 pad[0x3c]; s32 f3c; } Q;
typedef struct { P(Q) q; } Sub;
typedef struct { u8 pad[0x28]; P(Obj *) objs; u8 p2[8]; E e[1]; } Self;
extern struct { P(void) p; s32 n; } data_00c409d0;
extern void rGUI_copyMemory(void *, void *, u32);
extern s32 rebuildObjects(Self *, Obj *);
static __inline s32 get(Sub *s) { return s->q->f3c; }
static __inline s32 is(Self *self, s32 i, u32 id) {
    u32 k;
    if (CALL_FPTR(self->objs[i]->vt->f48)(self->objs[i]) == 0) return 0;
    k = CALL_FPTR(self->objs[i]->vt->f48)(self->objs[i])->id;
    return k == id;
}
static void load(Self *self, u32 id) {
    s32 j, k, n; void **arr;
    for (j = 0; j < data_00c409d0.n; j++) if (is(self, j, id)) break;
    if (j < data_00c409d0.n) {
        CALL_FPTR(self->objs[j]->vt->f48)(self->objs[j]);
        arr = CALL_FPTR(self->objs[j]->vt->f44)(self->objs[j])->arr;
        n = CALL_FPTR(self->objs[j]->vt->f44)(self->objs[j])->n;
        for (k = 0; k < n; k++) {
            E *s = arr[k];
            E *d = &self->e[k];
            if (s != d) { u8 *q = s->body; rGUI_copyMemory(d->body, q, 0xac); }
        }
    }
}
s32 loadDataById(Self *self, u32 id) {
    s32 i;
    if (self->objs == 0) return get((Sub *)((u8 *)self + 0xaf98));
    for (i = 0; i < data_00c409d0.n; i++) {
        if (is(self, i, id)) {
            load(self, id);
            return rebuildObjects(self, self->objs[i]);
        }
    }
    return 0;
}
