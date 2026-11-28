#include "types.h"

typedef struct Allocator Allocator;
typedef struct AllocatorVtbl {
    void *slots[11];
    void (*free)(Allocator *self, void *p);
} AllocatorVtbl;
struct Allocator { AllocatorVtbl *vt; };

extern void *uIDLobbyExchangeRoot_dtor_004500f0(void *self);
extern Allocator *func_00105828(void *key);
extern u8 uIDLobbyExchangeRoot_DTI;

void uIDLobbyExchangeRoot_dtor(void *self)
{
    void *p = uIDLobbyExchangeRoot_dtor_004500f0(self);
    Allocator *a = func_00105828(&uIDLobbyExchangeRoot_DTI);
    a->vt->free(a, p);
}
