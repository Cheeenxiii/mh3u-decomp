#include "ptr.h"
/* Not matching yet: equivalent code, a few instructions differ. */
// NEAR b561 fs0 (30 lines): operator++ forwarding / sret pointer of first++ not reproduced
typedef int s32;
typedef struct Node { s32 color; struct Node *parent, *left, *right; } Node;
typedef struct { P(void) a; P(Node) free; s32 b, c; P(Node) head; s32 count; } T;
typedef struct { P(Node) n; } It;
extern void RbTree_eraseSubtree_00af4390(T *, Node *);
extern void removeNode(It *, T *, It *);
static __inline void put(T *t, Node *n) { n->right = t->free; t->free = n; }
static __inline void erase(T *t, Node *x)
{
    while (x != 0) {
        Node *y;
        RbTree_eraseSubtree_00af4390(t, x->right);
        y = x->left; put(t, x); x = y;
    }
}
static __inline void inc(It *self)
{
    Node *x = self->n->right;
    if (x != 0) {
        do { self->n = x; x = x->left; } while (x != 0);
    } else {
        Node *y = self->n;
        for (;;) { y = y->parent; if (self->n != y->right) break; self->n = y; }
        if (self->n->right != y) self->n = y;
    }
}
static __inline void postinc(It *ret, It *self)
{
    ret->n = self->n;
    inc(self);
}
void RbTree_eraseRange_00af426c(It *out, T *t, It *first, It *last)
{
    out->n = t->head;
    if (first->n == t->head->left && last->n == t->head && t->count != 0) {
        erase(t, t->head->parent);
        t->head->left = t->head;
        t->head->parent = 0;
        t->head->right = t->head;
        t->count = 0;
        out->n = t->head;
    } else {
        for (;;) {
            It r, tmp;
            if (first->n == last->n) break;
            postinc(&tmp, first);
            removeNode(&r, t, &tmp);
            out->n = r.n;
        }
    }
}
/*ZZZ*/
