#include "types.h"
#include "ptr.h"

s32 func_005208fc(void **);
s32 func_005247c0(void **);
s32 func_00525654(void **);
void **func_00525ea0(void **);
s32 func_00526808(void **, s32);
s32 func_005269dc(void **);
s32 resetGame();
extern P(void *) data_00c406a0;

typedef s32 VFn24(void **, s32, int);
typedef s32 VFn36(void **);
void func_005d0b70(void) {
    void **temp_r0;

    resetGame();
    func_005208fc(data_00c406a0);
    func_005269dc(data_00c406a0);
    func_00526808(data_00c406a0, 0);
    func_005247c0(data_00c406a0);
    func_00525654(data_00c406a0);
    VCALL(data_00c406a0, 0x24, VFn24)(data_00c406a0, 0, 0);
    temp_r0 = func_00525ea0(data_00c406a0);
    if (temp_r0 != NULL) {
        VCALL(temp_r0, 0x36, VFn36)(temp_r0);
    }
}
