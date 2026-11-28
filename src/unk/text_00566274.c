#include "types.h"

typedef struct Al Al;
typedef struct AlVt { void *slot[11]; void (*free)(Al *a, void *p); } AlVt;
struct Al { AlVt *vt; };
typedef struct Mgr { u8 pad[0xc]; Al *al; } Mgr;
typedef struct Self { u8 pad[0x11]; u8 type; u8 pad2[0x12]; void *buf; void *st; } Self;
extern Mgr *data_00ca87f8;
extern void *data_00ca8944;
extern void func_0057a8f8(void *st, void *buf);
extern void pushElement_00989bfc(void *q, void *st);
extern void func_0057a154(void *st);

void func_00566274(void)
{
}

static __inline void freeBuf(Self *self)
{
    if (self->type == 2 || self->type == 3) {
        if (self->buf) {
            func_0057a8f8(self->st, self->buf);
            pushElement_00989bfc(data_00ca8944, self->st);
            if (self->st) {
                func_0057a154(self->st);
                self->st = 0;
            }
            data_00ca87f8->al->vt->free(data_00ca87f8->al, self->buf);
            self->buf = 0;
        }
    }
}
void release_00566278(Self *self)
{
    freeBuf(self);
    self->buf = 0;
}
