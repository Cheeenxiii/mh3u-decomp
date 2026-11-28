#include "types.h"

typedef struct Allocator Allocator;
typedef struct AllocatorVtbl {
    void *slots[11];
    void (*free)(Allocator *self, void *p);
} AllocatorVtbl;
struct Allocator { AllocatorVtbl *vt; };

extern void *sID_IDLobby_dtor_0052fcc4(void *self);
extern Allocator *func_00105828(void *key);
extern u8 sID_IDLobby_DTI;

void sID_IDLobby_dtor(void *self)
{
    void *p = sID_IDLobby_dtor_0052fcc4(self);
    Allocator *a = func_00105828(&sID_IDLobby_DTI);
    a->vt->free(a, p);
}
