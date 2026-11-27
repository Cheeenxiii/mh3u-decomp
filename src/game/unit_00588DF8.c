#include "types.h"

typedef struct Allocator Allocator;
typedef struct AllocatorVtbl {
    void *slots[11];
    void (*free)(Allocator *self, void *p);
} AllocatorVtbl;
struct Allocator { AllocatorVtbl *vt; };

extern void *nZone_cContentsPool_cContentsList_dtor_00588e24(void *self);
extern Allocator *func_00105828(void *key);
extern u8 nZone_cContentsPool_cContentsList_DTI;

void nZone_cContentsPool_cContentsList_dtor(void *self)
{
    void *p = nZone_cContentsPool_cContentsList_dtor_00588e24(self);
    Allocator *a = func_00105828(&nZone_cContentsPool_cContentsList_DTI);
    a->vt->free(a, p);
}
