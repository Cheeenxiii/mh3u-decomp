#include "types.h"

typedef struct Allocator Allocator;
typedef struct AllocatorVtbl {
    void *slots[11];
    void (*free)(Allocator *self, void *p);
} AllocatorVtbl;
struct Allocator { AllocatorVtbl *vt; };

extern void *uIDLobbyGuildCardMenu_dtor_0045f808(void *self);
extern Allocator *func_00105828(void *key);
extern u8 uIDLobbyGuildCardMenu_DTI;

void uIDLobbyGuildCardMenu_dtor(void *self)
{
    void *p = uIDLobbyGuildCardMenu_dtor_0045f808(self);
    Allocator *a = func_00105828(&uIDLobbyGuildCardMenu_DTI);
    a->vt->free(a, p);
}
