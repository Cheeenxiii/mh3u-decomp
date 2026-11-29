#include "types.h"
#include "ptr.h"

typedef struct Allocator Allocator;
typedef void FnFree(Allocator *self, void *p);
typedef struct AllocatorVtbl {
    P(void) slots[11];
    FPTR(FnFree) free;
} AllocatorVtbl;
struct Allocator { P(AllocatorVtbl) vt; };

extern void *uIDLobbyQuestBoardRoot_dtor_00475ac8(void *self);
extern Allocator *MtDTI_allocator(void *key);
extern u8 uIDLobbyQuestBoardRoot_DTI;

void uIDLobbyQuestBoardRoot_dtor(void *self)
{
    void *p = uIDLobbyQuestBoardRoot_dtor_00475ac8(self);
    Allocator *a = MtDTI_allocator(&uIDLobbyQuestBoardRoot_DTI);
    CALL_FPTR(a->vt->free)(a, p);
}
