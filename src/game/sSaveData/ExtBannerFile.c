#include "types.h"

typedef struct Allocator Allocator;
typedef struct AllocatorVtbl {
    void *slots[11];
    void (*free)(Allocator *self, void *p);
} AllocatorVtbl;
struct Allocator { AllocatorVtbl *vt; };

extern void *sSaveData_ExtBannerFile_vf0(void *self);
extern Allocator *func_00105828(void *key);
extern u8 sSaveData_ExtBannerFile_DTI;

void sSaveData_ExtBannerFile_vf1(void *self)
{
    void *p = sSaveData_ExtBannerFile_vf0(self);
    Allocator *a = func_00105828(&sSaveData_ExtBannerFile_DTI);
    a->vt->free(a, p);
}
