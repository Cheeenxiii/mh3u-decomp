/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

s32 func_00106ed4(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
extern s32 data_00ca8bf8;

void func_00104618(s32 arg3) {
    func_00106ed4(LD(s32, &data_00ca8bf8, 0x8C), LD(s32, &data_00ca8bf8, 0x90), *LDP(s32, &data_00ca8bf8, 0x94), arg3);
}
