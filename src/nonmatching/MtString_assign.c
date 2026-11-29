#include "ptr.h"
/* Not matching yet: equivalent code, a few instructions differ. */
typedef unsigned char u8; typedef int s32; typedef unsigned u32;
typedef struct A A;
typedef void FnFree(A *, void *);
typedef void *FnAlloc(A *, s32, s32);
struct A { struct { P(void) p[8]; FPTR(FnAlloc) alloc; P(void) p2[2]; FPTR(FnFree) free; } *vt; };
extern P(A) data_00ca8780;
extern u8 data_00b03654;
extern s32 decRefCount(void *);
extern s32 strlen_00105564(const char *);
extern void strcpy_00102d60(char *, const char *);
typedef struct Buf { s32 rc; s32 len; char s[1]; } Buf;
Buf **MtString_assign(Buf **self, const char *src)
{
    Buf *b = *self;
    const char *cur = b ? (const char *)b + 8 : (const char *)&data_00b03654;
    if (cur != src) {
        const char *t;
        s32 n = 0;

        if (b && decRefCount(b) == 0) CALL_FPTR(data_00ca8780->vt->free)(data_00ca8780, *self);
        t = src;
        if (t) n = strlen_00105564(t);
        if (t == 0 || n == 0) {
            *self = 0;
        } else {
            Buf *nb = (Buf *)CALL_FPTR(data_00ca8780->vt->alloc)(data_00ca8780, n + 12, 16);
            *self = nb;
            nb->rc = 1;
            (*self)->len = n;
            strcpy_00102d60((*self)->s, t);
        }
    }
    return self;
}
