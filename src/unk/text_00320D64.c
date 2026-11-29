#include "ptr.h"
typedef struct Node Node;
typedef struct Obj Obj;
struct Obj { int (**vt)(); };
struct Node { int (**vt)(); char pad[0xcc]; P(Obj) fd0; };
typedef struct { void * volatile vt; volatile int id; } Key;
typedef struct { P(void) vt; int id; } A;
extern char data_00b52fb8[];
extern Node *findNode_0031fe28(void *self, Key *k);
static Node *f(void *self, Key *k, int id, void *v) { k->id = id; k->vt = v; return findNode_0031fe28(self, k); }
static int g(void *self, A *a, int id, void *v) { Key k; Node *n = f(self, &k, id, v); if (n && n->fd0) return n->fd0->vt[0xb0 / 4](n->fd0, n); return 0; }
int func_00320d64(void *self, A *a)
{
    return g(self, a, a->id, data_00b52fb8);
}
