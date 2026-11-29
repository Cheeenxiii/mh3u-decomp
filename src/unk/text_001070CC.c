#include "ptr.h"
typedef struct Node { P(void) f0; P(char) name; P(struct Node) next; P(struct Node) child; } Node;
extern int func_001056f0(const char *a, const char *b);
extern Node *findNode_0010a834(Node *n, const char *name);
static __inline Node *findIn(const char *name, Node *n)
{
    Node *c;
    for (c = n->child; c != 0; c = c->next) {
        Node *r;
        if (func_001056f0(c->name, name) == 0) return c;
        r = findNode_0010a834(c, name);
        if (r != 0) return r;
    }
    return 0;
}
Node *findNode(const char *name, Node *n)
{
    if (name == 0) return 0;
    if (n->name != 0 && func_001056f0(n->name, name) == 0) return n;
    return findIn(name, n);
}
