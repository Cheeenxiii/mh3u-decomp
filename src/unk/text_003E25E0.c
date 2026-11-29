#include "ptr.h"
typedef unsigned int u32;
typedef struct { char pad[0xf8]; u32 count; } List;
typedef struct { char pad[0x30]; P(List) list; } Res;
typedef struct { char pad[0x18]; u32 lo:23; u32 id:8; u32 hi:1; } Item;
typedef struct { P(void) vt; P(Res) res; int id; } S;
typedef struct { int a, b; } R;
extern R data_00ca85a0;
extern R data_00ca8574;
extern Item *func_00194c68(List *l, u32 i);
extern void func_00a2ff54(R *out, Item *it);
extern void func_00578d98(Item *it, void *p);
void func_003e25e0(S *self, void *p)
{
    u32 n, i;
    if (self->res == 0 || self->res->list == 0) return;
    n = self->res->list->count;
    for (i = 0; i < n; i++) {
        Item *it = func_00194c68(self->res->list, i);
        if (self->id < 0 || self->id == it->id) func_00578d98(it, p);
    }
}
