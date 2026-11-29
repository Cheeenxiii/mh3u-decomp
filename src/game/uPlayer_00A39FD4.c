#include "types.h"
#include "ptr.h"
typedef struct E { u16 id; s16 n; } E;
typedef struct D { u8 pad[0x4d0]; E e[0x18]; } D;
typedef struct S { u8 pad[0xd5c]; P(D) d; } S;
u16 func_00a39fd4(S *self) {
    u16 r = 0xffff;
    s16 i;
    for (i = 0; i < 0x18; i++) {
        if (self->d->e[i].n > 0) {
            switch (self->d->e[i].id) {
            case 0x401: case 0x41f: case 0x420: case 0x421: case 0x422: case 0x424:
                r = self->d->e[i].id; break;
            }
        }
    }
    return r;
}
