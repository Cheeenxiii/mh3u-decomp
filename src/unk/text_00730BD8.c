#include "types.h"
#include "ptr.h"
typedef struct D { u8 p0[5]; u8 step; } D;
typedef struct S { u8 p[0x1a48]; P(D) d; } S;
extern void func_0083d18c(S *self);
extern s32 func_0083cbf4(S *self);
extern void func_00828e24(S *self);
extern void func_0082fe88(S *self, s32 a);
extern void func_00828828(S *self, s32 a, s32 b, s32 c);


void updateState_00730bd8(S *self, s32 a) {
    D **pd;
    if (a == 1) func_0083d18c(self);
    pd = &self->d;
    switch ((*pd)->step) {
    case 0:
        (*pd)->step = 1;
        func_0082fe88(self, 0);
        func_00828828(self, 0xca, 10, 0);
        break;
    case 1:
        if (func_0083cbf4(self)) {
            (*pd)->step++;
            func_0082fe88(self, 2);
            func_00828828(self, 0xde, 0, 0);
        }
        break;
    case 2:
        if (func_0083cbf4(self)) func_00828e24(self);
        break;
    }
}
