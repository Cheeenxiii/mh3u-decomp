#include "types.h"
#include "ptr.h"

typedef struct Allocator Allocator;
typedef void FnFree(Allocator *self, void *p);
typedef struct AllocatorVtbl {
    P(void) slots[11];
    FPTR(FnFree) free;
} AllocatorVtbl;
struct Allocator { P(AllocatorVtbl) vt; };

extern void *sAppSystemBase_dtor(void *self);
extern Allocator *MtDTI_allocator(void *key);
extern u8 sQuestBaitEnemy_DTI;

void sQuestBaitEnemy_dtor(void *self)
{
    void *p = sAppSystemBase_dtor(self);
    Allocator *a = MtDTI_allocator(&sQuestBaitEnemy_DTI);
    CALL_FPTR(a->vt->free)(a, p);
}
