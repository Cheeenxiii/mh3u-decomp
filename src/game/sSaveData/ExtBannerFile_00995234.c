#include "types.h"
#include "ptr.h"

typedef struct Allocator Allocator;
typedef void FnFree(Allocator *self, void *p);
typedef struct AllocatorVtbl {
    P(void) slots[11];
    FPTR(FnFree) free;
} AllocatorVtbl;
struct Allocator { P(AllocatorVtbl) vt; };

extern void *sSaveData_ExtBannerFile_vf0(void *self);
extern Allocator *MtDTI_allocator(void *key);
extern u8 sSaveData_ExtBannerFile_DTI;

void sSaveData_ExtBannerFile_vf1(void *self)
{
    void *p = sSaveData_ExtBannerFile_vf0(self);
    Allocator *a = MtDTI_allocator(&sSaveData_ExtBannerFile_DTI);
    CALL_FPTR(a->vt->free)(a, p);
}
