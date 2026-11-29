#include "types.h"
#include "ptr.h"
typedef struct S { u8 p[4]; u8 state; u8 q[0x1ff]; P(void) req[2]; u32 n:2; } S;
extern void func_005021d8(void *r, s32 a);
void releaseAll_0096d5d0(S *self) {
    u32 i;
    switch (self->state) {
    case 1: case 2: case 3:
        self->state = 4;
        for (i = 0; i < self->n; i++) {
            if (self->req[i]) func_005021d8(self->req[i], 1);
        }
        break;
    }
}
