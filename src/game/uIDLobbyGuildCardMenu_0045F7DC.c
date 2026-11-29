#include "types.h"
#include "ptr.h"

typedef struct Allocator Allocator;
typedef void FnFree(Allocator *self, void *p);
typedef struct AllocatorVtbl {
    P(void) slots[11];
    FPTR(FnFree) free;
} AllocatorVtbl;
struct Allocator { P(AllocatorVtbl) vt; };

extern void *uIDLobbyGuildCardMenu_dtor_0045f808(void *self);
extern Allocator *MtDTI_allocator(void *key);
extern u8 uIDLobbyGuildCardMenu_DTI;

void uIDLobbyGuildCardMenu_dtor(void *self)
{
    void *p = uIDLobbyGuildCardMenu_dtor_0045f808(self);
    Allocator *a = MtDTI_allocator(&uIDLobbyGuildCardMenu_DTI);
    CALL_FPTR(a->vt->free)(a, p);
}
