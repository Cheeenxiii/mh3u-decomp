#include "types.h"
#include "ptr.h"
typedef struct P { u8 pad[0x3e]; u8 b3e; u8 b3f; u16 h40; } P;
typedef struct S { u8 pad[0xd5c]; P(P) p; } S;
s32 func_008cd6d4(S *self)
{
    P *p = self->p;
    if (p->b3e == 0) {
        switch (p->h40) {
        case 0x44: case 0x45: case 0x47:
            return 1;
        }
    }
    return 0;
}
