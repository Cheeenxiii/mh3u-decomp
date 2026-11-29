#include "ptr.h"
typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;
typedef struct L { struct L *prev, *next; P(void) alloc; } L;
typedef struct { s32 v; u8 type; u8 pad; union { u16 h; u8 b; } u; L list; } S;
extern s32 RangeList_assign_00af1b48(L *, L *);
static __inline s32 body(S *dst, S *src, s32 v, void *alloc)
{
    switch (src->type) {
    case 1:
        dst->type = 1; dst->v = v;
        break;
    case 2:
        { u16 h = src->u.h; dst->type = 2; dst->u.h = h; dst->v = v; }
        break;
    case 3:
        dst->type = 3; dst->v = v;
        dst->list.alloc = alloc;
        if (!RangeList_assign_00af1b48(&dst->list, &src->list)) return 0;
        break;
    case 4:
        { u8 b = src->u.b; dst->type = 4; dst->u.b = b; dst->v = v; }
        break;
    }
    return 1;
}
s32 func_00af19dc(S *dst, S *src, void *alloc)
{
    return body(dst, src, src->v, alloc);
}
