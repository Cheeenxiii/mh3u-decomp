#include "types.h"
#include "ptr.h"

typedef struct Str Str;
typedef struct Al Al;
typedef void FnFree(Al *, void *);
struct AlVt { P(void) f[11]; FPTR(FnFree) free; };
struct Al { P(struct AlVt) vt; };
extern P(Al) data_00ca8780;
extern Str **MtString_ctorFromCStr(Str **out, void *a);
extern Str *concatStrings_0093a338(Str **self, Str *a, Str *b);
extern s32 decRefCount(Str *s);
extern void increment(Str *s);
static __inline void rel(Str **p) { if (*p && decRefCount(*p) == 0) CALL_FPTR(data_00ca8780->vt->free)(data_00ca8780, *p); }
static __inline Str *cc(Str **self, Str *a, Str *b) { return concatStrings_0093a338(self, a, b); }
static __inline void cat(Str **self, Str **rhs) { if (*rhs) { if (*self == 0) { *self = *rhs; increment(*self); } else { Str *n = cc(self, *self, *rhs); rel(self); *self = n; } } }
void MtString_append_0093a870(Str **self, void *a) { Str *tmp; cat(self, MtString_ctorFromCStr(&tmp, a)); rel(&tmp); }


void func_0093a92c(void)
{
}
