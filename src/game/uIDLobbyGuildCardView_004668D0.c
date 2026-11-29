#include "types.h"
#include "ptr.h"

typedef struct Allocator Allocator;
typedef void FnFree(Allocator *self, void *p);
typedef struct AllocatorVtbl {
    P(void) slots[11];
    FPTR(FnFree) free;
} AllocatorVtbl;
struct Allocator { P(AllocatorVtbl) vt; };

extern void *uIDLobbyGuildCardView_dtor_004668fc(void *self);
extern Allocator *MtDTI_allocator(void *key);
extern u8 uIDLobbyGuildCardView_DTI;

void uIDLobbyGuildCardView_dtor(void *self)
{
    void *p = uIDLobbyGuildCardView_dtor_004668fc(self);
    Allocator *a = MtDTI_allocator(&uIDLobbyGuildCardView_DTI);
    CALL_FPTR(a->vt->free)(a, p);
}
