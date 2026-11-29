#include "types.h"
#include "ptr.h"

typedef struct Allocator Allocator;
typedef void FnFree(Allocator *self, void *p);
typedef struct AllocatorVtbl {
    P(void) slots[11];
    FPTR(FnFree) free;
} AllocatorVtbl;
struct Allocator { P(AllocatorVtbl) vt; };

extern void *uIDLobbyVsCounterRoot_dtor_00468754(void *self);
extern Allocator *MtDTI_allocator(void *key);
extern u8 uIDLobbyVsCounterRoot_DTI;

void uIDLobbyVsCounterRoot_dtor(void *self)
{
    void *p = uIDLobbyVsCounterRoot_dtor_00468754(self);
    Allocator *a = MtDTI_allocator(&uIDLobbyVsCounterRoot_DTI);
    CALL_FPTR(a->vt->free)(a, p);
}
