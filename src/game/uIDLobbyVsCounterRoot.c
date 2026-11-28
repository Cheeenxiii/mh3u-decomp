#include "types.h"

typedef struct Allocator Allocator;
typedef struct AllocatorVtbl {
    void *slots[11];
    void (*free)(Allocator *self, void *p);
} AllocatorVtbl;
struct Allocator { AllocatorVtbl *vt; };

extern void *uIDLobbyVsCounterRoot_dtor_00468754(void *self);
extern Allocator *MtDTI_allocator(void *key);
extern u8 uIDLobbyVsCounterRoot_DTI;

void uIDLobbyVsCounterRoot_dtor(void *self)
{
    void *p = uIDLobbyVsCounterRoot_dtor_00468754(self);
    Allocator *a = MtDTI_allocator(&uIDLobbyVsCounterRoot_DTI);
    a->vt->free(a, p);
}
