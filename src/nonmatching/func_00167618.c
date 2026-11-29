#include "ptr.h"
/* Not matching yet: equivalent code, a few instructions differ. */
typedef unsigned char u8; typedef int s32; typedef unsigned int u32;
typedef struct N N;
typedef void FnF40(N *);
typedef struct { P(void) p[0x10]; FPTR(FnF40) f40; P(void) q[11]; FPTR(FnF40) f70; } Vt;
struct N { P(Vt) vt; u8 pad[0x1dc]; u32 f1e0; u8 p2[0x210-0x1e4]; u32 f210; s32 f214; P(N) next; u8 p3[8]; s32 id; };
typedef struct { u8 pad[0x3e0]; P(N) head; P(void) f3e4; } Self;
static __inline N *find(Self *self, s32 id) {
    N *n;
    for (n = self->head; n; n = n->next) if (n->id == id) return n;
    return 0;
}
static __inline N *first(Self *self) { return self->f3e4 ? self->head : 0; }
static __inline void on(Self *self, s32 id) {
    N *m;
    for (m = first(self); m; m = m->next) {
        if (m->id == id) {
            if (m->f210 & 8) return;
            if (m->f210 & 0x100) return;
            m->f210 |= 0x100;
            CALL_FPTR(m->vt->f70)(m);
            return;
        }
    }
}
static __inline void set8(N *m) { m->f210 |= 8; CALL_FPTR(m->vt->f40)(m); }
static __inline void off(Self *self, s32 id) {
    if (id != -1 && self->f3e4) {
        N *m = find(self, id);
        if (m) set8(m);
    }
}
void func_00167618(Self *self, s32 id) {
    N *n;
    if (id == -1) return;
    n = find(self, id);
    if (n == 0) return;
    if ((n->f1e0 & 0xffff) == 0) off(self, id);
    else on(self, id);
}
