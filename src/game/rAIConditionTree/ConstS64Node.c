#include "types.h"
#include "ptr.h"

typedef struct Allocator Allocator;
typedef void FnFree(Allocator *self, void *p);
typedef struct AllocatorVtbl {
    P(void) slots[11];
    FPTR(FnFree) free;
} AllocatorVtbl;
struct Allocator { P(AllocatorVtbl) vt; };

extern void *rAIConditionTreeNode_dtor_0044d944(void *self);
extern Allocator *MtDTI_allocator(void *key);
extern u8 rAIConditionTree_ConstS64Node_DTI;

void rAIConditionTree_ConstS64Node_dtor(void *self)
{
    void *p = rAIConditionTreeNode_dtor_0044d944(self);
    Allocator *a = MtDTI_allocator(&rAIConditionTree_ConstS64Node_DTI);
    CALL_FPTR(a->vt->free)(a, p);
}
