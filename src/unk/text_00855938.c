#include "types.h"
#include "ptr.h"

s32 func_00a33b50(u8 *self, s32 arg1, s32 arg2);
extern u8 *data_00c1bff8;
typedef unsigned char u8;
typedef struct { u8 b[8]; } E;
typedef struct { char pad[0x8b8]; E e[1]; } P;
typedef struct { char pad[0x1a48]; P(P) p; } S;

s32 func_00855938(s32 arg0, s32 arg1) {
    s32 temp_r0;
    s32 temp_r0_3;
    u8 *temp_r0_2;

    temp_r0_2 = (*(u8 **)((u8 *)((arg0 + 0x1800)) + 0x248));
    temp_r0_3 = func_00a33b50(data_00c1bff8, (s32) (*(u8 *)((u8 *)(temp_r0_2) + 3)), (s32) (*(u8 *)((u8 *)(temp_r0_2) + 0xA)));
    if (temp_r0_3 != 0) {
        temp_r0 = (*(s32 *)((u8 *)(temp_r0_3) + 0x98));
        if (temp_r0 != 0) {
            return *(s32 *)(temp_r0 + (arg1 * 4));
        }
    }
    return 0;
}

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
