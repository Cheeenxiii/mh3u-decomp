#include "types.h"
#include "ptr.h"

typedef struct Al Al;
typedef void FnFree(Al *a, void *p);
typedef struct AlVt { P(void) slot[11]; FPTR(FnFree) free; } AlVt;
struct Al { P(AlVt) vt; };
typedef struct Mgr { u8 pad[0xc]; P(Al) al; } Mgr;
typedef struct Self { u8 pad[0x11]; u8 type; u8 pad2[0x12]; P(void) buf; P(void) st; } Self;
extern P(Mgr) data_00ca87f8;
extern P(void) data_00ca8944;
extern void func_0057a8f8(void *st, void *buf);
extern void pushElement_00989bfc(void *q, void *st);
extern void nDraw_Resource_release(void *st);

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
                nDraw_Resource_release(self->st);
                self->st = 0;
            }
            CALL_FPTR(data_00ca87f8->al->vt->free)(data_00ca87f8->al, self->buf);
            self->buf = 0;
        }
    }
}
void nDraw_IndexBuffer_release(Self *self)
{
    freeBuf(self);
    self->buf = 0;
}
