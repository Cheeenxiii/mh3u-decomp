/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_002e8380(s32, s32);
s32 func_005247c0(s32);
s32 func_00525654(s32);
s32 func_00527a4c(s32, s32);
s32 func_00590ebc(s32);
s32 resetGame(s32);
extern s32 data_00c179d0;
extern s32 data_00c3b978;
extern s32 data_00c406a0;

void destroy_005cbc68(s32 arg0) {
    func_005247c0(data_00c406a0);
    func_00525654(data_00c406a0);
    resetGame(arg0);
    if (func_00590ebc(data_00c3b978) != 0) {
        func_002e8380(data_00c179d0, -1);
    }
    func_00527a4c(data_00c406a0, 0);
}
