#include "types.h"

typedef struct Allocator Allocator;
typedef struct AllocatorVtbl {
    void *slots[11];
    void (*free)(Allocator *self, void *p);
} AllocatorVtbl;
struct Allocator { AllocatorVtbl *vt; };

extern void *uIDLobbyQuestBoardRoot_dtor_00475ac8(void *self);
extern Allocator *MtDTI_allocator(void *key);
extern u8 uIDLobbyQuestBoardRoot_DTI;

void uIDLobbyQuestBoardRoot_dtor(void *self)
{
    void *p = uIDLobbyQuestBoardRoot_dtor_00475ac8(self);
    Allocator *a = MtDTI_allocator(&uIDLobbyQuestBoardRoot_DTI);
    a->vt->free(a, p);
}
