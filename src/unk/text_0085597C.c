#include "types.h"
#include "ptr.h"

typedef unsigned char u8;
typedef struct { u8 b[8]; } E;
typedef struct { char pad[0x8b8]; E e[1]; } P;
typedef struct { char pad[0x1a48]; P(P) p; } S;

void func_0085597c(s32 arg0, s32 arg1, s32 arg2) {
    s32 temp_r0;
    s32 temp_r1;

    temp_r0 = LD(s32, arg0 + 0x1800, 0x248);
    temp_r1 = (arg1 * 8) + 0x8B8;
    *(u8 *)(temp_r0 + temp_r1) = arg2 + *(u8 *)(temp_r0 + temp_r1);
}

u8 func_008559a4(S *self, int i)
{
    return self->p->e[i].b[0];
}
