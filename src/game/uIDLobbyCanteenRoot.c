#include "types.h"

typedef struct Allocator Allocator;
typedef struct AllocatorVtbl {
    void *slots[11];
    void (*free)(Allocator *self, void *p);
} AllocatorVtbl;
struct Allocator { AllocatorVtbl *vt; };

extern void *uIDLobbyCanteenRoot_dtor_0042d324(void *self);
extern Allocator *func_00105828(void *key);
extern u8 uIDLobbyCanteenRoot_DTI;

void uIDLobbyCanteenRoot_dtor(void *self)
{
    void *p = uIDLobbyCanteenRoot_dtor_0042d324(self);
    Allocator *a = func_00105828(&uIDLobbyCanteenRoot_DTI);
    a->vt->free(a, p);
}
