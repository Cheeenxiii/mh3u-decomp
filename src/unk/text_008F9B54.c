#include "types.h"
#include "ptr.h"

typedef struct D { u8 p[0x43]; u8 f43; u16 f44; } D;
typedef struct P { u8 p[0xd5c]; P(D) d; } P;
extern void func_008a6254(P *self, u16 id, s32 a, s32 b);

void func_008f9b54(P *self) {
    s32 id = 0x426;
    if (self->d->f43 == 4) {
        switch (self->d->f44) {
        case 0x56: case 0x5c: case 0x5d: id = 0x431; break;
        }
    }
    func_008a6254(self, id, 4, 0);
}

void func_008f9b98(P *self) {
    s32 id = 0x424;
    if (self->d->f43 == 4) {
        switch (self->d->f44) {
        case 0x56: case 0x5c: case 0x5d: id = 0x42f; break;
        }
    }
    func_008a6254(self, id, 4, 0);
}
