#include "types.h"
#include "ptr.h"
typedef struct Sub { u8 p1[0xdc]; u8 fdc; } Sub;
typedef struct S { u8 pad[0x1a48]; P(Sub) p; } S;
extern s32 func_008559a4(S *self, s32 a);
s32 func_00805580(S *self, s32 a)
{
    switch (self->p->fdc) {
    case 0:
        if (a == 5 || a == 6) {
            if ((func_008559a4(self, a) & 1) == 0) return 1;
        }
        break;
    case 2:
        if (a == 3 || a == 4) {
            if ((func_008559a4(self, a) & 1) == 0) return 1;
        }
        break;
    }
    return 0;
}
