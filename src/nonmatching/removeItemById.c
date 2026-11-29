/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"
typedef struct A { P(struct AVt) vt; } A;
typedef void FnFree(A *a, void *p);
struct AVt { P(void) f[11]; FPTR(FnFree) free; };
typedef struct Tex { u8 pad[8]; char name[1]; } Tex;
typedef struct Item { P(Tex) tex; P(void) f4; P(void) f8; s32 fc; } Item;
typedef struct S { u8 pad[0x44]; Item items[15]; s32 n; } S;
extern P(A) data_00ca8780;
extern s32 decRefCount(void *p);
static __inline const char *getName(Item *it) { return it->tex ? it->tex->name : ""; }
static __inline void reset(Item *it)
{
    if (it->tex && decRefCount(it->tex) == 0) CALL_FPTR(data_00ca8780->vt->free)(data_00ca8780, it->tex);
    it->tex = 0;
}
static __inline s32 valid(Item *it) { return it && it->f8 && it->f4; }
void removeItemById(S *self, void *a, void *b)
{
    s32 i;
    for (i = 0; i < self->n; i++) {
        Item *it = &self->items[i];
        if (valid(it) && it->fc == 1 && it->f8 == a && it->f4 == b) {
            it->f8 = 0;
            it->f4 = 0;
            if (getName(it)) reset(it);
        }
    }
}
