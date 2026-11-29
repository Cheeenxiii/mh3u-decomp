/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"
typedef struct Str { s32 ref; u32 len; char s[4]; } Str;
typedef struct Al Al;
typedef void FnFree(Al *self, void *p);
typedef void *FnAlloc(Al *self, u32 size, u32 align);
struct AlVt { P(void) slot[8]; FPTR(FnAlloc) alloc; void *s24, *s28; FPTR(FnFree) free; };
struct Al { P(struct AlVt) vt; };
typedef struct { u8 pad[0x4af8]; u16 id; } G0;
extern P(Al) data_00ca8780;
extern P(G0) data_00c406c0;
extern P(void) data_00c409d0;
extern u32 strlen_00105564(const char *s);
extern char *strcpy_00102d60(char *d, const char *s);
extern s32 decRefCount(void *);
extern void *loadDataById(void *, u32);
extern const char *printDebugMessage(void *, void *, s32);
extern const char *func_0062feec(void *, s32);
extern void func_00102d1c(char *, const char *, ...);
static __inline void ctor(Str **self, const char *t, Str *z)
{
    u32 len;
    if ((len = strlen_00105564(t)) != 0) {
        *self = CALL_FPTR(data_00ca8780->vt->alloc)(data_00ca8780, len + 0xc, 0x10);
        (*self)->ref = 1;
        (*self)->len = len;
        strcpy_00102d60((*self)->s, t);
    } else {
        *self = z;
    }
}
static __inline void rel(Str *s)
{
    if (s && decRefCount(s) == 0) CALL_FPTR(data_00ca8780->vt->free)(data_00ca8780, s);
}
void func_0059e1b8(Str **self, s32 unused, s32 type, s32 d)
{
    char buf[0x200];
    u16 *pid = &data_00c406c0->id;
    void *g = data_00c409d0;
    Str *z = 0;
    switch (type) {
    case 2:
        func_00102d1c(buf, "%s", printDebugMessage(data_00c409d0, loadDataById(g, *pid), d));
        break;
    case 3: case 4: case 5: case 6:
        func_00102d1c(buf, "%s", func_0062feec(g, d));
        break;
    }
    ctor(self, buf, z);
    rel(z);
}
