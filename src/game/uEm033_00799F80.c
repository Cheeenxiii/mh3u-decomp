#include "types.h"
#include "ptr.h"
typedef struct Alloc Alloc;
typedef void FnFree(Alloc *a, void *p);
typedef struct AVT { u8 pad[0x2c]; FPTR(FnFree) free; } AVT;
struct Alloc { P(AVT) vt; };
typedef struct E { P(void) vt; u8 pad[0x1eac]; P(void) t0; P(void) t1; P(void) t2; } E;
extern u8 data_00b66354[];
extern u8 uEm033_DTI[];
extern Alloc *MtDTI_allocator(void *dti);
extern void *uEnemy_dtor_00858fe8(E *self);
extern void func_0097e030(void *t);
static __inline void rel(void **slot) { if (*slot) { func_0097e030(*slot); *slot = 0; } }
void uEm033_dtor(E *self)
{
    void *p;
    Alloc *a;
    self->vt = data_00b66354;
    rel(&self->t0);
    rel(&self->t1);
    rel(&self->t2);
    p = uEnemy_dtor_00858fe8(self);
    a = MtDTI_allocator(uEm033_DTI);
    CALL_FPTR(a->vt->free)(a, p);
}
