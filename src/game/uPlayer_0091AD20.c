#include "types.h"
#include "ptr.h"
typedef struct { u8 pad[0x3c]; u8 f3c; } D;
typedef struct { u8 pad[0xd5c]; P(D) d; } S;
extern P(void) data_00c1bd40;
extern s32 func_00a39894(S *);
extern s32 func_00955660(void *, s32, s32, u32);
static __inline void disp(s32 k, s32 a, u32 b, S *self)
{
    if (func_00a39894(self) == 0) {
        if (k == 3) func_00955660(data_00c1bd40, 3, a, self->d->f3c);
    } else {
        switch (k) {
        case 2: func_00955660(data_00c1bd40, 2, a, b); break;
        case 1: func_00955660(data_00c1bd40, 1, a, b); break;
        case 3: func_00955660(data_00c1bd40, 3, a, self->d->f3c); break;
        }
    }
}
void func_0091ad20(S *self, s32 k, s32 a, u32 b)
{
    disp(k, a, b, self);
}
