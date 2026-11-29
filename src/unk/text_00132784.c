#include "types.h"
#include "ptr.h"

void func_00132784(u8 *arg0, u8 *arg1) { u16 vv4;
    LD(s32, arg0, 4) = (s32) (LD(u8, arg1, 0));
    vv4 = LD(u16, arg1, 2); LD(s32, arg0, 0) = (s32) (s16) vv4;
}
extern void (*data_00ca8bac)(int);
void func_0013279c(int a) { data_00ca8bac(a); }


