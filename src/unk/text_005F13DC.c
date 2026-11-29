#include "types.h"
#include "ptr.h"

extern P(void) data_00c43360;
extern void func_0099ac20(void *self);
void func_005247c0(u8 *self);
f32 rGUI_zeroMemory(s32 arg0, s32 arg1);
void resetGame(s32 arg0);
extern P(u8) data_00c406a0;

void func_005f13dc(void)
{
    func_0099ac20(data_00c43360);
}

void func_005f13ec(s32 arg0) {
    rGUI_zeroMemory(arg0 + 0x8800 + 0x314, 0x1D8);
    func_005247c0(data_00c406a0);
    resetGame(arg0);
}
