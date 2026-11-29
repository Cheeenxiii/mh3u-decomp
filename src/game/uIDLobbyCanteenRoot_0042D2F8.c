#include "types.h"
#include "ptr.h"

typedef struct Allocator Allocator;
typedef void FnFree(Allocator *self, void *p);
typedef struct AllocatorVtbl {
    P(void) slots[11];
    FPTR(FnFree) free;
} AllocatorVtbl;
struct Allocator { P(AllocatorVtbl) vt; };

extern void *uIDLobbyCanteenRoot_dtor_0042d324(void *self);
extern Allocator *MtDTI_allocator(void *key);
extern u8 uIDLobbyCanteenRoot_DTI;

void uIDLobbyCanteenRoot_dtor(void *self)
{
    void *p = uIDLobbyCanteenRoot_dtor_0042d324(self);
    Allocator *a = MtDTI_allocator(&uIDLobbyCanteenRoot_DTI);
    CALL_FPTR(a->vt->free)(a, p);
}
