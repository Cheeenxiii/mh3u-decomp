#include "types.h"

typedef struct Allocator Allocator;
typedef struct AllocatorVtbl {
    void *slots[11];
    void (*free)(Allocator *self, void *p);
} AllocatorVtbl;
struct Allocator { AllocatorVtbl *vt; };

extern void *MtNetRanking_Score_dtor_00285870(void *self);
extern Allocator *MtDTI_allocator(void *key);
extern u8 MtNetRanking_Score_DTI;



void MtNetRanking_Score_dtor(void *self)
{
    void *p = MtNetRanking_Score_dtor_00285870(self);
    Allocator *a = MtDTI_allocator(&MtNetRanking_Score_DTI);
    a->vt->free(a, p);
}
