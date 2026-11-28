#include "types.h"

typedef struct Allocator Allocator;
typedef struct AllocatorVtbl {
    void *slots[11];
    void (*free)(Allocator *self, void *p);
} AllocatorVtbl;
struct Allocator { AllocatorVtbl *vt; };

extern void *uIDLobbyGuildCardEdit_dtor_0045d040(void *self);
extern Allocator *MtDTI_allocator(void *key);
extern u8 uIDLobbyGuildCardEdit_DTI;

void uIDLobbyGuildCardEdit_dtor(void *self)
{
    void *p = uIDLobbyGuildCardEdit_dtor_0045d040(self);
    Allocator *a = MtDTI_allocator(&uIDLobbyGuildCardEdit_DTI);
    a->vt->free(a, p);
}
