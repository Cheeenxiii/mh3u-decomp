#include "types.h"

typedef struct Allocator Allocator;
typedef struct AllocatorVtbl {
    void *slots[11];
    void (*free)(Allocator *self, void *p);
} AllocatorVtbl;
struct Allocator { AllocatorVtbl *vt; };

extern void *rAIConditionTreeNode_dtor_0044d944(void *self);
extern Allocator *MtDTI_allocator(void *key);
extern u8 rAIConditionTree_OperationNode_DTI;

void rAIConditionTree_OperationNode_dtor(void *self)
{
    void *p = rAIConditionTreeNode_dtor_0044d944(self);
    Allocator *a = MtDTI_allocator(&rAIConditionTree_OperationNode_DTI);
    a->vt->free(a, p);
}
