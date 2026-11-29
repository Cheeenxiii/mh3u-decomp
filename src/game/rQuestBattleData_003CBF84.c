#include "types.h"
#include "ptr.h"

typedef struct Allocator Allocator;
typedef void FnFree(Allocator *self, void *p);
typedef struct AllocatorVtbl {
    P(void) slots[11];
    FPTR(FnFree) free;
} AllocatorVtbl;
struct Allocator { P(AllocatorVtbl) vt; };

extern void *rQuestBattleData_dtor_003cbfb0(void *self);
extern Allocator *MtDTI_allocator(void *key);
extern u8 rQuestBattleData_DTI;

void rQuestBattleData_dtor(void *self)
{
    void *p = rQuestBattleData_dtor_003cbfb0(self);
    Allocator *a = MtDTI_allocator(&rQuestBattleData_DTI);
    CALL_FPTR(a->vt->free)(a, p);
}
