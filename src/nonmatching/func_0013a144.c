/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"
typedef struct { s32 ptr; s32 adj; } PMF;
typedef struct { P(void) vt; u32 flags; P(u8) owner; P(s32) arr; u8 pad[0xc]; PMF set; u8 pad2[8]; s32 index; } Prop;
typedef void (*F2)(void *, s32, s32);
typedef void (*F1)(void *, s32);

static __inline void call1(u8 *o, PMF m, s32 v) { F1 fn; o += m.adj >> 1; if (m.adj & 1) fn = *(F1 *)(*(u8 *volatile *)o + m.ptr); else fn = (F1)m.ptr; fn(o, v); }
void func_0013a144(Prop *p, s32 v)
{
    if (p->flags & 0x800000) {
        if (p->flags & 0x200000) {
            PMF m = p->set;
            u8 *o = p->owner + (m.adj >> 1);
            F2 fn;
            if (m.adj & 1) fn = *(F2 *)(*(u8 *volatile *)o + m.ptr); else fn = (F2)m.ptr;
            fn(o, v, p->index);
        } else {
            call1(p->owner, p->set, v);
        }
    } else {
        p->arr[p->index] = v;
    }
}
