#include "types.h"

s32 removeEntry_00524210(s32, s32);
s32 func_005247c0(s32);
s32 func_00525654(s32);
s32 func_005269dc(s32);
s32 resetGame(s32);
s32 func_006069e4();
extern s32 data_00c406a0;

void func_006037c0(s32 arg0) {
    func_006069e4();
    removeEntry_00524210(data_00c406a0, 0x8E);
    func_00525654(data_00c406a0);
    func_005269dc(data_00c406a0);
    resetGame(arg0);
    func_005247c0(data_00c406a0);
}
