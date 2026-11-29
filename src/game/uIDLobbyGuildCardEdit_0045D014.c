#include "types.h"
#include "ptr.h"

typedef struct Allocator Allocator;
typedef void FnFree(Allocator *self, void *p);
typedef struct AllocatorVtbl {
    P(void) slots[11];
    FPTR(FnFree) free;
} AllocatorVtbl;
struct Allocator { P(AllocatorVtbl) vt; };

extern void *uIDLobbyGuildCardEdit_dtor_0045d040(void *self);
extern Allocator *MtDTI_allocator(void *key);
extern u8 uIDLobbyGuildCardEdit_DTI;

void uIDLobbyGuildCardEdit_dtor(void *self)
{
    void *p = uIDLobbyGuildCardEdit_dtor_0045d040(self);
    Allocator *a = MtDTI_allocator(&uIDLobbyGuildCardEdit_DTI);
    CALL_FPTR(a->vt->free)(a, p);
}
