#include "types.h"
#include "ptr.h"

typedef struct Allocator Allocator;
typedef void FnFree(Allocator *self, void *p);
typedef struct AllocatorVtbl {
    P(void) slots[11];
    FPTR(FnFree) free;
} AllocatorVtbl;
struct Allocator { P(AllocatorVtbl) vt; };

extern void *sID_IDLobby_dtor_0052fcc4(void *self);
extern Allocator *MtDTI_allocator(void *key);
extern u8 sID_IDLobby_DTI;

void sID_IDLobby_dtor(void *self)
{
    void *p = sID_IDLobby_dtor_0052fcc4(self);
    Allocator *a = MtDTI_allocator(&sID_IDLobby_DTI);
    CALL_FPTR(a->vt->free)(a, p);
}
