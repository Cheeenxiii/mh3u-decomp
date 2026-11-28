#include "types.h"

typedef struct Allocator Allocator;
typedef struct AllocatorVtbl {
    void *slots[11];
    void (*free)(Allocator *self, void *p);
} AllocatorVtbl;
struct Allocator { AllocatorVtbl *vt; };

extern void *uIDLobbyMyhGalleryRoot_dtor_00475554(void *self);
extern Allocator *func_00105828(void *key);
extern u8 uIDLobbyMyhGalleryRoot_DTI;

void uIDLobbyMyhGalleryRoot_dtor(void *self)
{
    void *p = uIDLobbyMyhGalleryRoot_dtor_00475554(self);
    Allocator *a = func_00105828(&uIDLobbyMyhGalleryRoot_DTI);
    a->vt->free(a, p);
}
