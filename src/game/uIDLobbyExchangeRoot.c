#include "types.h"

typedef struct Allocator Allocator;
typedef struct AllocatorVtbl {
    void *slots[11];
    void (*free)(Allocator *self, void *p);
} AllocatorVtbl;
struct Allocator { AllocatorVtbl *vt; };

extern void *uIDLobbyExchangeRoot_dtor_004500f0(void *self);
extern Allocator *MtDTI_allocator(void *key);
extern u8 uIDLobbyExchangeRoot_DTI;

void uIDLobbyExchangeRoot_dtor(void *self)
{
    void *p = uIDLobbyExchangeRoot_dtor_004500f0(self);
    Allocator *a = MtDTI_allocator(&uIDLobbyExchangeRoot_DTI);
    a->vt->free(a, p);
}
