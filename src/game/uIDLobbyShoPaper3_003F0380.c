#include "types.h"

typedef struct Allocator Allocator;
typedef struct AllocatorVtbl {
    void *slots[11];
    void (*free)(Allocator *self, void *p);
} AllocatorVtbl;
struct Allocator { AllocatorVtbl *vt; };

extern void *uIDLobbyShoPaper3_dtor_003f03ac(void *self);
extern Allocator *MtDTI_allocator(void *key);
extern u8 uIDLobbyShoPaper3_DTI;

void uIDLobbyShoPaper3_dtor(void *self)
{
    void *p = uIDLobbyShoPaper3_dtor_003f03ac(self);
    Allocator *a = MtDTI_allocator(&uIDLobbyShoPaper3_DTI);
    a->vt->free(a, p);
}
