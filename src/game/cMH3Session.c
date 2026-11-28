#include "types.h"

typedef struct Allocator Allocator;
typedef struct AllocatorVtbl {
    void *slots[11];
    void (*free)(Allocator *self, void *p);
} AllocatorVtbl;
struct Allocator { AllocatorVtbl *vt; };

extern void *nNetwork_Session_dtor_0094b8a8(void *self);
extern Allocator *func_00105828(void *key);
extern u8 cMH3Session_DTI;

void cMH3Session_dtor(void *self)
{
    void *p = nNetwork_Session_dtor_0094b8a8(self);
    Allocator *a = func_00105828(&cMH3Session_DTI);
    a->vt->free(a, p);
}
