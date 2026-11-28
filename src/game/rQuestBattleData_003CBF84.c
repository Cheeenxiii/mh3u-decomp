#include "types.h"

typedef struct Allocator Allocator;
typedef struct AllocatorVtbl {
    void *slots[11];
    void (*free)(Allocator *self, void *p);
} AllocatorVtbl;
struct Allocator { AllocatorVtbl *vt; };

extern void *rQuestBattleData_dtor_003cbfb0(void *self);
extern Allocator *MtDTI_allocator(void *key);
extern u8 rQuestBattleData_DTI;

void rQuestBattleData_dtor(void *self)
{
    void *p = rQuestBattleData_dtor_003cbfb0(self);
    Allocator *a = MtDTI_allocator(&rQuestBattleData_DTI);
    a->vt->free(a, p);
}
