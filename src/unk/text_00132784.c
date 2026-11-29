#include "types.h"

void func_00132784(u8 *arg0, u8 *arg1) { u16 vv4;
    (*(s32 *)((u8 *)(arg0) + 4)) = (s32) (*(u8 *)((u8 *)(arg1) + 0));
    vv4 = (*(u16 *)((u8 *)(arg1) + 2)); (*(s32 *)((u8 *)(arg0) + 0)) = (s32) (s16) vv4;
}
extern void (*data_00ca8bac)(int);
void func_0013279c(int a) { data_00ca8bac(a); }


