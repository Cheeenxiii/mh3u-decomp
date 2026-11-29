#include "types.h"
#include "ptr.h"

typedef struct Allocator Allocator;
typedef void FnFree(Allocator *self, void *p);
typedef struct AllocatorVtbl {
    P(void) slots[11];
    FPTR(FnFree) free;
} AllocatorVtbl;
struct Allocator { P(AllocatorVtbl) vt; };

extern void *uIDLobby_dtor_00976a24(void *self);
extern Allocator *MtDTI_allocator(void *key);
extern u8 uIDLobby_DTI;

void uIDLobby_dtor(void *self)
{
    void *p = uIDLobby_dtor_00976a24(self);
    Allocator *a = MtDTI_allocator(&uIDLobby_DTI);
    CALL_FPTR(a->vt->free)(a, p);
}
