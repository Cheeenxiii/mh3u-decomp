#include "types.h"
#include "ptr.h"
typedef struct P { u8 pad[0x3e]; u8 b3e; u8 b3f; u16 h40; } P;
typedef struct S { u8 pad[0xd5c]; P(P) p; } S;


s32 func_008d5224(S *self)
{
    P *p = self->p;
    if (p->b3e == 0) {
        switch (p->h40) {
        case 0x54: case 0x55: case 0x56:
            return 1;
        }
    }
    return 0;
}
