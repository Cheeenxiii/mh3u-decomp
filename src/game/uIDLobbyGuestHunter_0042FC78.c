#include "types.h"
#include "ptr.h"

typedef struct Allocator Allocator;
typedef void FnFree(Allocator *self, void *p);
typedef struct AllocatorVtbl {
    P(void) slots[11];
    FPTR(FnFree) free;
} AllocatorVtbl;
struct Allocator { P(AllocatorVtbl) vt; };

extern void *uIDLobbyGuestHunter_dtor_0042fca4(void *self);
extern Allocator *MtDTI_allocator(void *key);
extern u8 uIDLobbyGuestHunter_DTI;

void uIDLobbyGuestHunter_dtor(void *self)
{
    void *p = uIDLobbyGuestHunter_dtor_0042fca4(self);
    Allocator *a = MtDTI_allocator(&uIDLobbyGuestHunter_DTI);
    CALL_FPTR(a->vt->free)(a, p);
}
