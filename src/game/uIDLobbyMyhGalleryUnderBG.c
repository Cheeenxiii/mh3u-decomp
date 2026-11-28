#include "types.h"

typedef struct Allocator Allocator;
typedef struct AllocatorVtbl {
    void *slots[11];
    void (*free)(Allocator *self, void *p);
} AllocatorVtbl;
struct Allocator { AllocatorVtbl *vt; };

extern void *uIDLobbyMyhGalleryUnderBG_dtor_00493fd8(void *self);
extern Allocator *MtDTI_allocator(void *key);
extern u8 uIDLobbyMyhGalleryUnderBG_DTI;

void uIDLobbyMyhGalleryUnderBG_dtor(void *self)
{
    void *p = uIDLobbyMyhGalleryUnderBG_dtor_00493fd8(self);
    Allocator *a = MtDTI_allocator(&uIDLobbyMyhGalleryUnderBG_DTI);
    a->vt->free(a, p);
}
