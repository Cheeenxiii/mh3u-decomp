#include "types.h"
#include "ptr.h"

typedef unsigned int u32;
typedef struct { char pad[0x3d8]; u32 n; char pad2[8]; P(void *) arr; } S;
extern void removeItemById(void *o, void *a, void *b);
extern void releaseItem(void *o, void *a, void *b);
typedef struct Obj { u8 pad[0x38]; P(void) f3f4; } Obj;
extern void func_003874a8(void *p);

void getItem_00526980(S *self, void *a, void *b, u32 i)
{
    if (i < self->n && self->arr[i]) removeItemById(self->arr[i], a, b);
}

void func_005269a4(S *self, void *a, void *b, u32 i)
{
    if (i < self->n && self->arr[i]) releaseItem(self->arr[i], a, b);
}

void func_005269c8(Obj *self)
{
    if (self->f3f4)
        func_003874a8(self->f3f4);
}
