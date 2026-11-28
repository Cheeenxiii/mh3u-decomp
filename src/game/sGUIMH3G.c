#include "types.h"

typedef struct Allocator Allocator;
typedef struct AllocatorVtbl {
    void *slots[11];
    void (*free)(Allocator *self, void *p);
} AllocatorVtbl;
struct Allocator { AllocatorVtbl *vt; };

extern void *sGUI_dtor_005416b8(void *self);
extern Allocator *func_00105828(void *key);
extern u8 sGUIMH3G_DTI;

void sGUIMH3G_dtor(void *self)
{
    void *p = sGUI_dtor_005416b8(self);
    Allocator *a = func_00105828(&sGUIMH3G_DTI);
    a->vt->free(a, p);
}
