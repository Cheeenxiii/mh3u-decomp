#include "types.h"
#include "ptr.h"

typedef struct Allocator Allocator;
typedef void FnFree(Allocator *self, void *p);
typedef struct AllocatorVtbl {
    P(void) slots[11];
    FPTR(FnFree) free;
} AllocatorVtbl;
struct Allocator { P(AllocatorVtbl) vt; };

extern void *uIDLobbyExchangeRoot_dtor_004500f0(void *self);
extern Allocator *MtDTI_allocator(void *key);
extern u8 uIDLobbyExchangeRoot_DTI;

void uIDLobbyExchangeRoot_dtor(void *self)
{
    void *p = uIDLobbyExchangeRoot_dtor_004500f0(self);
    Allocator *a = MtDTI_allocator(&uIDLobbyExchangeRoot_DTI);
    CALL_FPTR(a->vt->free)(a, p);
}
