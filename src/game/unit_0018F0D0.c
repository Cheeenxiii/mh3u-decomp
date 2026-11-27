#include "types.h"

typedef struct Allocator Allocator;
typedef struct AllocatorVtbl {
    void *slots[11];
    void (*free)(Allocator *self, void *p);
} AllocatorVtbl;
struct Allocator { AllocatorVtbl *vt; };

extern void *sCollision_NodeList_dtor_0018f0fc(void *self);
extern Allocator *func_00105828(void *key);
extern u8 sCollision_NodeList_DTI;

void sCollision_NodeList_dtor(void *self)
{
    void *p = sCollision_NodeList_dtor_0018f0fc(self);
    Allocator *a = func_00105828(&sCollision_NodeList_DTI);
    a->vt->free(a, p);
}
