#include "types.h"

typedef struct Allocator Allocator;
typedef struct AllocatorVtbl {
    void *slots[11];
    void (*free)(Allocator *self, void *p);
} AllocatorVtbl;
struct Allocator { AllocatorVtbl *vt; };

extern void *MtFile_FileInfo_dtor_005aafe8(void *self);
extern Allocator *func_00105828(void *key);
extern u8 MtFile_FileInfo_DTI;

void MtFile_FileInfo_dtor(void *self)
{
    void *p = MtFile_FileInfo_dtor_005aafe8(self);
    Allocator *a = func_00105828(&MtFile_FileInfo_DTI);
    a->vt->free(a, p);
}
