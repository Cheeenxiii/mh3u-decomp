#include "types.h"

typedef struct Allocator Allocator;
typedef struct AllocatorVtbl {
    void *slots[11];
    void (*free)(Allocator *self, void *p);
} AllocatorVtbl;
struct Allocator { AllocatorVtbl *vt; };

extern void *uIDLobbyChachaRoot_dtor_0041a9cc(void *self);
extern Allocator *MtDTI_allocator(void *key);
extern u8 uIDLobbyChachaRoot_DTI;

void uIDLobbyChachaRoot_dtor(void *self)
{
    void *p = uIDLobbyChachaRoot_dtor_0041a9cc(self);
    Allocator *a = MtDTI_allocator(&uIDLobbyChachaRoot_DTI);
    a->vt->free(a, p);
}
