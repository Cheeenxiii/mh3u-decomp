#include "types.h"

typedef struct N N;
typedef struct { void *vt; s32 id; } K;
struct NV { void *s[6]; K (*key)(N *); void *s2[4]; N *(*next)(N *); };
struct N { struct NV *vt; };
typedef struct { u8 pad[0x1c]; N *head; } T;
typedef struct Node Node;
struct Node { void (**vt)(Node *, int); };



void func_003205a0(void *self, Node *o, int a)
{
    if (o) o->vt[0x140 / 4](o, a);
}
