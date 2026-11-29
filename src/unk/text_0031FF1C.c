#include "ptr.h"
typedef struct Node Node;
struct Node { void (**vt)(Node *); };
typedef struct { void * volatile vt; volatile int id; } Key;
typedef struct { P(void) vt; int id; } A;
extern char data_00b52fb8[];
extern Node *findNode_00322818(void *self, Key *k);
static Node *f(void *self, Key *k, int id, void *v) { k->id = id; k->vt = v; return findNode_00322818(self, k); }
static void g(void *self, A *a, int id, void *v) { Key k; Node *n = f(self, &k, id, v); if (n) n->vt[0x130 / 4](n); }
void func_0031ff1c(void *self, A *a)
{
    g(self, a, a->id, data_00b52fb8);
}
