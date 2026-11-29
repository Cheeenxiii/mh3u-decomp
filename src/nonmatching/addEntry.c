/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"
typedef struct Al Al;
typedef void *FnAlloc(Al *, u32, u32);
struct AlVt { P(void) f[8]; FPTR(FnAlloc) alloc; };
struct Al { P(struct AlVt) vt; };
typedef struct { P(char) name; u32 len; s32 val; } E;
typedef struct { s32 f0; u32 cap; u32 count; P(E *) arr; } S;
extern P(Al) data_00d69b08;
extern u32 strlen_00105564(const char *s);
extern void strcpy_00102d60(char *d, const char *s);
static void *anew(u32 size) { return CALL_FPTR(data_00d69b08->vt->alloc)(data_00d69b08, size, 0x10); }
static __inline E *ctor(E *e, const char *name, s32 val)
{
    u32 n = strlen_00105564(name);
    char *d;
    e->len = n;
    e->val = val;
    d = anew(n + 1);
    e->name = d;
    strcpy_00102d60(d, name);
    return e;
}
s32 addEntry(S *self, const char *name, s32 val)
{
    E *m, *e;
    s32 i;
    if (self->count == self->cap) return -1;
    m = anew(0xc);
    e = m ? ctor(m, name, val) : 0;
    i = self->count;
    self->count = i + 1;
    self->arr[i] = e;
    return i;
}
