#include "types.h"
#include "ptr.h"

typedef struct Allocator Allocator;
typedef void FnFree(Allocator *self, void *p);
typedef struct AllocatorVtbl {
    P(void) slots[11];
    FPTR(FnFree) free;
} AllocatorVtbl;
struct Allocator { P(AllocatorVtbl) vt; };

extern void *uIDLobbyMyhGalleryRoot_dtor_00475554(void *self);
extern Allocator *MtDTI_allocator(void *key);
extern u8 uIDLobbyMyhGalleryRoot_DTI;

void uIDLobbyMyhGalleryRoot_dtor(void *self)
{
    void *p = uIDLobbyMyhGalleryRoot_dtor_00475554(self);
    Allocator *a = MtDTI_allocator(&uIDLobbyMyhGalleryRoot_DTI);
    CALL_FPTR(a->vt->free)(a, p);
}
