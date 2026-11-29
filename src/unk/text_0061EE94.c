#include "types.h"
#include "ptr.h"

s32 clearFlags_005952bc(s32);
s32 resetGame(s32);
s32 func_0060fb44(s32, s32);
extern P(void *) data_00c406a0;
extern s32 data_00c40728;

typedef s32 VFn24(void **, s32, int);
void func_0061ee94(s32 arg0) {
    LD(s8, arg0 + 0x7400, 0x244) = 4;
    VCALL(data_00c406a0, 0x24, VFn24)(data_00c406a0, 0, 0);
    clearFlags_005952bc(data_00c40728);
    resetGame(arg0);
    func_0060fb44(arg0, 1);
}
