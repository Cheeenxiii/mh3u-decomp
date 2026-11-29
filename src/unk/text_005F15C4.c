#include "types.h"
#include "ptr.h"

void func_005247c0(u8 *arg0);
void func_00525654(u8 *arg0);
u8 *func_00525ea0(u8 *arg0);
s32 resetGame(s32);
extern P(u8) data_00c406a0;

typedef s32 VFn36(u8 *);
typedef s32 VFn24(u8 *, s32, int);
void func_005f15c4(s32 arg0) {
    u8 *temp_r0;

    temp_r0 = func_00525ea0(data_00c406a0);
    if (temp_r0 != NULL) {
        VCALL(temp_r0, 0x36, VFn36)(temp_r0);
    }
    resetGame(arg0);
    func_005247c0(data_00c406a0);
    func_00525654(data_00c406a0);
    VCALL(data_00c406a0, 0x24, VFn24)(data_00c406a0, 0, 0);
}
