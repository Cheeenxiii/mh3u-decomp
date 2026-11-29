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
static void g(void *self, A *a, int id, void *v) { Key k; Node *n = f(self, &k, id, v); if (n && n->fd0) n->fd0->vt[0xc4 / 4](n->fd0, n); }
void func_003201d4(void *self, A *a)
{
    g(self, a, a->id, data_00b52fb8);
}
