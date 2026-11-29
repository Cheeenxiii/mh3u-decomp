#include "ptr.h"
typedef int s32;
typedef struct { s32 ref; s32 len; } Str;
typedef struct { P(Str) p; } MtString;
typedef struct Node { s32 color; struct Node *parent, *left, *right; MtString key; } Node;
typedef struct { char pad[0x10]; P(Node) head; } T;
typedef struct { P(Node) n; } It;
extern s32 compareData(const MtString *, Str *, Str *);
static __inline s32 cmp(const MtString *a, const MtString *b)
{
    Str *x = a->p, *y = b->p;
    s32 d;
    if (x == y) return 0;
    if (x == 0) return -1;
    if (y == 0) return 1;
    d = x->len - y->len;
    if (d == 0) d = compareData(a, x, y);
    return d;
}
static __inline s32 less(const MtString *a, const MtString *b) { return cmp(a, b) < 0; }
void findNode_00af2e40(It *out, T *t, const MtString *k)
{
    Node *y = t->head;
    Node *x = y->parent;
    while (x != 0) {
        const MtString *xk = &x->key;
        if (!less(xk, k)) { y = x; x = x->left; }
        else x = x->right;
    }
    { It j; j.n = y; if (j.n == t->head || less(k, &j.n->key)) out->n = t->head; else *out = j; }
}
/*ZZZ*/
