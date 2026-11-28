/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 removeEntry_00524210(s32, s32);
s32 func_005247c0(s32);
s32 func_00525654(s32);
s32 func_00525dbc(s32);
s32 func_005269dc(s32);
s32 isStateEqual(s32, s32);
s32 func_0059a948(s32);
s32 resetGame(s32);
s32 func_006069e4();
extern s32 data_00c406a0;
extern s32 data_00c40728;

void func_00602274(s32 arg0) {
    func_006069e4();
    func_00525dbc(data_00c406a0);
    removeEntry_00524210(data_00c406a0, 0x8D);
    removeEntry_00524210(data_00c406a0, 0x8E);
    func_005247c0(data_00c406a0);
    resetGame(arg0);
    func_00525654(data_00c406a0);
    func_005269dc(data_00c406a0);
    if (isStateEqual(data_00c40728, 0xC) == 0) {
        return;
    }
    func_0059a948(data_00c40728);
}
