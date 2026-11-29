#include "types.h"
#include "ptr.h"

typedef struct Allocator Allocator;
typedef void FnFree(Allocator *self, void *p);
typedef struct AllocatorVtbl {
    P(void) slots[11];
    FPTR(FnFree) free;
} AllocatorVtbl;
struct Allocator { P(AllocatorVtbl) vt; };

extern void *rAIConditionTree_VariableNode_dtor_003ca508(void *self);
extern Allocator *MtDTI_allocator(void *key);
extern u8 rAIConditionTree_VariableNode_DTI;

void rAIConditionTree_VariableNode_dtor(void *self)
{
    void *p = rAIConditionTree_VariableNode_dtor_003ca508(self);
    Allocator *a = MtDTI_allocator(&rAIConditionTree_VariableNode_DTI);
    CALL_FPTR(a->vt->free)(a, p);
}
