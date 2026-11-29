#include "types.h"
#include "ptr.h"
typedef struct Str { s32 ref; u32 len; char s[4]; } Str;
typedef struct Al Al;
typedef void *FnAlloc(Al *self, u32 size, u32 align);
struct AlVt { P(void) slot[8]; FPTR(FnAlloc) alloc; };
struct Al { P(struct AlVt) vt; };
extern P(Al) data_00ca8780;
extern u32 strlen_00105564(const char *s);
extern char *strcpy_00102d60(char *d, const char *s);
Str **MtString_ctorFromCStr(Str **self, const char *s)
{
    u32 len;
    const char *t = s;
    Str *z = 0;
    if (t && (len = strlen_00105564(t)) != 0) {
        *self = CALL_FPTR(data_00ca8780->vt->alloc)(data_00ca8780, len + 0xc, 0x10);
        (*self)->ref = 1;
        (*self)->len = len;
        strcpy_00102d60((*self)->s, t);
    } else {
        *self = z;
    }
    return self;
}
