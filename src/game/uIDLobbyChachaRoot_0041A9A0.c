#include "types.h"
#include "ptr.h"

typedef struct Allocator Allocator;
typedef void FnFree(Allocator *self, void *p);
typedef struct AllocatorVtbl {
    P(void) slots[11];
    FPTR(FnFree) free;
} AllocatorVtbl;
struct Allocator { P(AllocatorVtbl) vt; };

extern void *uIDLobbyChachaRoot_dtor_0041a9cc(void *self);
extern Allocator *MtDTI_allocator(void *key);
extern u8 uIDLobbyChachaRoot_DTI;

void uIDLobbyChachaRoot_dtor(void *self)
{
    void *p = uIDLobbyChachaRoot_dtor_0041a9cc(self);
    Allocator *a = MtDTI_allocator(&uIDLobbyChachaRoot_DTI);
    CALL_FPTR(a->vt->free)(a, p);
}
