#include "types.h"

typedef struct Allocator Allocator;
typedef struct AllocatorVtbl {
    void *slots[11];
    void (*free)(Allocator *self, void *p);
} AllocatorVtbl;
struct Allocator { AllocatorVtbl *vt; };

extern void *uIDLobby_dtor_00976a24(void *self);
extern Allocator *MtDTI_allocator(void *key);
extern u8 uIDLobby_DTI;

void uIDLobby_dtor(void *self)
{
    void *p = uIDLobby_dtor_00976a24(self);
    Allocator *a = MtDTI_allocator(&uIDLobby_DTI);
    a->vt->free(a, p);
}
