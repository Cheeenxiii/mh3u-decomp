#include "types.h"
#include "ptr.h"

typedef struct N N;
typedef struct { P(void) vt; s32 id; } K;
typedef N *FnNext(N *);
typedef K FnKey(N *);
struct NV { P(void) s[6]; FPTR(FnKey) key; P(void) s2[4]; FPTR(FnNext) next; };
struct N { P(struct NV) vt; };
typedef struct { u8 pad[0x1c]; P(N) head; } T;
typedef struct Node Node;
struct Node { void (**vt)(Node *, int); };



void func_003205a0(void *self, Node *o, int a)
{
    if (o) o->vt[0x140 / 4](o, a);
}
