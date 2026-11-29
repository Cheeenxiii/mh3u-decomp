#include "ptr.h"
/* Not matching yet: equivalent code, a few instructions differ. */
// NEAR b561 fs0: n/buf registers r5/r6 swapped (and sb/sl), zero for the color strb not shared with the hoisted pointer zero (r7)
typedef int s32;
typedef unsigned int u32;
typedef unsigned char u8;
typedef struct Alloc Alloc;
typedef void FnErr(Alloc *, const char *, ...);
typedef void *FnAlloc(Alloc *, u32);
struct AllocVt { FPTR(FnAlloc) alloc; P(void) f1; FPTR(FnErr) err; };
struct Alloc { P(struct AllocVt) vt; };
typedef struct Node { u8 color; struct Node *parent, *left, *right; s32 v[4]; } Node;
typedef struct Buf { P(struct Buf) next; u32 size; P(Node) data; } Buf;
typedef struct { P(Alloc) alloc; P(Buf) bufs; P(Node) free; P(Node) next; P(Node) last; } T;
static __inline void *alc(Alloc *a, u32 size)
{
    Alloc *b; void *p; u32 s;
    s = size; b = a;
    p = CALL_FPTR(a->vt->alloc)(a, s);
    if (p == 0) { struct AllocVt *vt = b->vt; u32 q = size; Alloc *c = b; CALL_FPTR(vt->err)(c, "MoLiveAllocator: not enough memory to allocate %d bytes !!!\n", q); }
    return p;
}
static __inline void *alv(Alloc *a, u32 size)
{
    Alloc *b; void *p; u32 s;
    b = a; s = size;
    p = CALL_FPTR(a->vt->alloc)(a, size);
    if (p == 0) { Alloc *c = b; CALL_FPTR(b->vt->err)(c, "MoLiveAllocator: not enough memory to allocate %d bytes !!!\n", s); }
    return p;
}
static __inline u32 newSize(T *t)
{
    u32 n;
    if (t->bufs == 0) n = 0x20;
    else {
        u32 s = t->bufs->size;
        n = s + (s >> 1) + (s >> 3);
        s += 0x20;
        if (!(s <= n)) n = s;
    }
    return n;
}
Node *RbTree_getNode_00af5160(T *t)
{
    Node *z = 0;
    Node *tmp = t->free;
    if (tmp != 0) {
        t->free = tmp->right;
    } else {
        if (t->next != t->last) {
            tmp = t->next;
            t->next = tmp + 1;
        } else {
            u32 n = newSize(t);
            Buf *b = alc(t->alloc, sizeof(Buf));
            b->data = alv(t->alloc, n * sizeof(Node));
            b->next = t->bufs;
            b->size = n;
            t->bufs = b;
            tmp = b->data;
            t->last = tmp + n;
            t->next = tmp + 1;
        }
    }
    tmp->parent = z;
    tmp->left = z;
    tmp->right = z;
    tmp->color = (u8)(s32)z;
    return tmp;
}
/*ZZZ*/
