#include "types.h"

typedef struct Allocator Allocator;
typedef struct AllocatorVtbl {
    void *slots[11];
    void (*free)(Allocator *self, void *p);
} AllocatorVtbl;
struct Allocator { AllocatorVtbl *vt; };

extern void *rAIConditionTree_VariableNode_dtor_003ca508(void *self);
extern Allocator *MtDTI_allocator(void *key);
extern u8 rAIConditionTree_VariableNode_DTI;

void rAIConditionTree_VariableNode_dtor(void *self)
{
    void *p = rAIConditionTree_VariableNode_dtor_003ca508(self);
    Allocator *a = MtDTI_allocator(&rAIConditionTree_VariableNode_DTI);
    a->vt->free(a, p);
}
