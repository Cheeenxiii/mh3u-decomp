#include "types.h"

typedef struct Allocator Allocator;
typedef struct AllocatorVtbl {
    void *slots[11];
    void (*free)(Allocator *self, void *p);
} AllocatorVtbl;
struct Allocator { AllocatorVtbl *vt; };

extern void *uIDLobbyPost_dtor_002b55a4(void *self);
extern Allocator *MtDTI_allocator(void *key);
extern u8 uIDLobbyPost_DTI;

void uIDLobbyPost_dtor(void *self)
{
    void *p = uIDLobbyPost_dtor_002b55a4(self);
    Allocator *a = MtDTI_allocator(&uIDLobbyPost_DTI);
    a->vt->free(a, p);
}
