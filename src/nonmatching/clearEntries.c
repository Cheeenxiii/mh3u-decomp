/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
typedef struct O O;
struct OV { void *s0; void (*del)(O *); };
struct O { struct OV *vt; };
typedef struct AllocatorVtbl AllocatorVtbl;
typedef struct Allocator Allocator;
struct AllocatorVtbl { void *slot[11]; void (*free)(Allocator *self, void *p); };
struct Allocator { AllocatorVtbl *vt; };
extern Allocator *MtDTI_allocator(void *key);
extern s32 cAIFSMNode_DTI;
typedef struct { u8 pad[0x14]; u32 n; O **p; } T;
static __inline O *at(T *self, u32 i) { if (self->p && i < self->n) return self->p[i]; return 0; }
void clearEntries(T *self)
{
    if (self->p) {
        u32 i;
        for (i = 0; i < self->n; i++) {
O *o = at(self, i); if (o) { O **q; o->vt->del(o); q = &self->p[i]; *q = 0; }
        }
        {
            Allocator *a = MtDTI_allocator(&cAIFSMNode_DTI);
            a->vt->free(a, self->p);
        }
    }
    self->n = 0;
    self->p = 0;
}
