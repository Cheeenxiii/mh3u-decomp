#include "types.h"
#include "ptr.h"

typedef unsigned int u32; typedef unsigned char u8; typedef int s32;
typedef struct { u8 pad[0x224]; u32 id; } N;
typedef struct { u8 pad[0x3dc]; u32 next; P(void) head; s32 count; s32 max; } Self;
extern N *func_00338fe8(u32, u32);
extern N *init_00338d48(N *);
typedef struct Obj { u8 pad[0x3ec]; P(void) f3f4; } Obj;
extern void func_002acbc0(void *p);

N *createNode_001671d4(Self *self) {
    N *m, *p;
    u32 id;
    if (self->count >= self->max) return 0;
    m = func_00338fe8(0x350, 0x10);
    p = m; if (m) p = init_00338d48(m);
    id = self->next;
    self->next = id + 1;
    if (self->next > 0xefffffff) self->next = 0;
    p->id = id & ~0x10000000;
    return p;
}

void func_00167228(Obj *self)
{
    if (self->f3f4)
        func_002acbc0(self->f3f4);
}
