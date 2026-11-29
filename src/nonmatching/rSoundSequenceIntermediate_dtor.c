/* Not matching yet: equivalent code, a few instructions differ. */
#include "game/rSoundSequenceIntermediate.h"

typedef struct Alloc Alloc;
struct AllocVt { void *f[11]; void (*free)(Alloc *, void *); };
struct Alloc { struct AllocVt *vt; };
extern Alloc *MtDTI_allocator(void *dti);

typedef struct {
    void *vt;
    char pad[0x5c];
    int n;
    int f64;
    void **arr;
} Obj;

extern char data_00b554b8[];
extern char rSoundSequence_DTI[];
extern char rSoundSequenceIntermediate_DTI[];
void cResource_dtor_0097e108(u8 *arg0);

typedef u8 *(*ResourceDtorFn)(u8 *);

void rSoundSequenceIntermediate_dtor(rSoundSequenceIntermediate *this)
{
    Obj *self = (Obj *)this;
    unsigned i;
    Alloc *alloc;
    u8 *resource;

    i = 0;
    self->vt = data_00b554b8;

    if (self->n > 0) {
        do {
            alloc = MtDTI_allocator(rSoundSequence_DTI);
            alloc->vt->free(alloc, self->arr[i]);
            i++;
        } while (i < (unsigned)self->n);
    }

    alloc = MtDTI_allocator(rSoundSequence_DTI);
    alloc->vt->free(alloc, self->arr);
    self->arr = 0;
    self->n = 0;

    resource = ((ResourceDtorFn)cResource_dtor_0097e108)((u8 *)self);
    alloc = MtDTI_allocator(rSoundSequenceIntermediate_DTI);
    alloc->vt->free(alloc, resource);
}
