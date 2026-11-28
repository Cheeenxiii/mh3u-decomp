#include "types.h"

typedef struct Allocator Allocator;
typedef struct AllocatorVtbl {
    void *slots[11];
    void (*free)(Allocator *self, void *p);
} AllocatorVtbl;
struct Allocator { AllocatorVtbl *vt; };

extern void *sAppSystemBase_dtor(void *self);
extern Allocator *MtDTI_allocator(void *key);
extern u8 sQuestBaitEnemy_DTI;

void sQuestBaitEnemy_dtor(void *self)
{
    void *p = sAppSystemBase_dtor(self);
    Allocator *a = MtDTI_allocator(&sQuestBaitEnemy_DTI);
    a->vt->free(a, p);
}
