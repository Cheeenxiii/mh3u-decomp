#include "types.h"

typedef struct Allocator Allocator;
typedef struct AllocatorVtbl {
    void *slots[11];
    void (*free)(Allocator *self, void *p);
} AllocatorVtbl;
struct Allocator { AllocatorVtbl *vt; };

extern void *uIDLobbyGuestHunter_dtor_0042fca4(void *self);
extern Allocator *MtDTI_allocator(void *key);
extern u8 uIDLobbyGuestHunter_DTI;

void uIDLobbyGuestHunter_dtor(void *self)
{
    void *p = uIDLobbyGuestHunter_dtor_0042fca4(self);
    Allocator *a = MtDTI_allocator(&uIDLobbyGuestHunter_DTI);
    a->vt->free(a, p);
}
