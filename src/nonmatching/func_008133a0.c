/* Not matching yet: equivalent code, a few instructions differ. */
/* name: updateEm025 */
#include "types.h"

extern void func_00828828(void *self, int a, int b, int c);
extern void uEnemy_startRoar(void *self, int a, int b, int c, int d);

int func_008133a0(void *self, int param_2, int param_3, int param_4)
{
    u8 *base = (u8 *)self;
    float fVar2;
    int iVar1;
    int r7;

    fVar2 = (float)*(u32 *)(base + 0x2088);
    if (*(float *)(base + 0x27c) < fVar2) {
        *(u32 *)(base + 0x2088) = 0;
        *(u32 *)(base + 0x208c) = 0;
    }
    iVar1 = *(int *)(base + 0x208c);
    if (iVar1 == 0) {
        r7 = *(int *)(base + 0x2088);
    }
    if (iVar1 == 0 && r7 == 0) {
        func_00828828(self, param_2, param_3, param_4);
        *(u8 *)(base + 0x2082) = 0;
        *(u32 *)(base + 0x2068) = 0;
    }
    else {
        if (*(s8 *)(base + 0x2081) == 0) {
            func_00828828(self, param_2, iVar1, *(int *)(base + 0x2088));
        }
        else {
            uEnemy_startRoar(self, param_2, iVar1, *(int *)(base + 0x2088), 1);
        }
        *(u8 *)(base + 0x2082) = 1;
        *(u32 *)(base + 0x2068) = *(u32 *)(base + 0x208c);
    }
    *(u32 *)(base + 0x2088) = 0;
    *(u32 *)(base + 0x208c) = 0;
    *(u8 *)(*(u32 *)(base + 0x1a48) + 0xde) = 0;
    *(u32 *)(base + 0x2084) = 0;
    *(u8 *)(base + 0x2081) = 0;
    return *(s8 *)(base + 0x2082);
}
