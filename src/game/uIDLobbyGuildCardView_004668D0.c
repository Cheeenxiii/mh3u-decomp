#include "types.h"

typedef struct Allocator Allocator;
typedef struct AllocatorVtbl {
    void *slots[11];
    void (*free)(Allocator *self, void *p);
} AllocatorVtbl;
struct Allocator { AllocatorVtbl *vt; };

extern void *uIDLobbyGuildCardView_dtor_004668fc(void *self);
extern Allocator *func_00105828(void *key);
extern u8 uIDLobbyGuildCardView_DTI;

void uIDLobbyGuildCardView_dtor(void *self)
{
    void *p = uIDLobbyGuildCardView_dtor_004668fc(self);
    Allocator *a = func_00105828(&uIDLobbyGuildCardView_DTI);
    a->vt->free(a, p);
}
