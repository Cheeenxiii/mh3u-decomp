#include "types.h"
#include "ptr.h"

typedef struct Allocator Allocator;
typedef void FnFree(Allocator *self, void *p);
typedef struct AllocatorVtbl {
    P(void) slots[11];
    FPTR(FnFree) free;
} AllocatorVtbl;
struct Allocator { P(AllocatorVtbl) vt; };

extern void *uIDLobbyMyhGalleryUnderBG_dtor_00493fd8(void *self);
extern Allocator *MtDTI_allocator(void *key);
extern u8 uIDLobbyMyhGalleryUnderBG_DTI;

void uIDLobbyMyhGalleryUnderBG_dtor(void *self)
{
    void *p = uIDLobbyMyhGalleryUnderBG_dtor_00493fd8(self);
    Allocator *a = MtDTI_allocator(&uIDLobbyMyhGalleryUnderBG_DTI);
    CALL_FPTR(a->vt->free)(a, p);
}
