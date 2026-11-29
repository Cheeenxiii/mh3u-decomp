/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"
typedef struct Arg { P(void) vt; s32 v; } Arg;
typedef struct Src { s32 f0; s32 f4; } Src;
extern void lock_00872e5c(void *self);
extern void release_00872edc(void *self);
extern void func_0032021c(void *o, Arg *a, s32 b, s32 c);
extern P(void) data_00b52fb8;
static __inline void mk(Arg *a, s32 v) { a->vt = &data_00b52fb8; a->v = v; }
void func_00888e74(u8 *self, Src *src, s32 b, s32 c)
{
    Arg a;
    lock_00872e5c(self);
    mk(&a, src->f4);
    func_0032021c(self + 0x50, &a, b, c);
    release_00872edc(self);
}
