#include "types.h"
#include "ptr.h"

typedef struct Allocator Allocator;
typedef void FnFree(Allocator *self, void *p);
typedef struct AllocatorVtbl {
    P(void) slots[11];
    FPTR(FnFree) free;
} AllocatorVtbl;
struct Allocator { P(AllocatorVtbl) vt; };

extern void *MtFile_FileInfo_dtor_005aafe8(void *self);
extern Allocator *MtDTI_allocator(void *key);
extern u8 MtFile_FileInfo_DTI;

void MtFile_FileInfo_dtor(void *self)
{
    void *p = MtFile_FileInfo_dtor_005aafe8(self);
    Allocator *a = MtDTI_allocator(&MtFile_FileInfo_DTI);
    CALL_FPTR(a->vt->free)(a, p);
}
