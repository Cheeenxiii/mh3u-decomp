#include "types.h"
#include "ptr.h"

typedef struct Allocator Allocator;
typedef void FnFree(Allocator *self, void *p);
typedef struct AllocatorVtbl {
    P(void) slots[11];
    FPTR(FnFree) free;
} AllocatorVtbl;
struct Allocator { P(AllocatorVtbl) vt; };

extern void *uIDLobbyShoPaper3_dtor_003f03ac(void *self);
extern Allocator *MtDTI_allocator(void *key);
extern u8 uIDLobbyShoPaper3_DTI;

void uIDLobbyShoPaper3_dtor(void *self)
{
    void *p = uIDLobbyShoPaper3_dtor_003f03ac(self);
    Allocator *a = MtDTI_allocator(&uIDLobbyShoPaper3_DTI);
    CALL_FPTR(a->vt->free)(a, p);
}
