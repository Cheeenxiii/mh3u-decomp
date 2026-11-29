#include "types.h"
#include "ptr.h"

s32 func_002e8380(s32, s32);
s32 func_005247ac(void **);
s32 func_005247c0(void **);
s32 func_00525654(void **);
s32 func_00590ebc(s32);
s32 resetGame();
extern s32 data_00c179d0;
extern s32 data_00c3b978;
extern P(void *) data_00c406a0;

typedef s32 VFn24(void **, s32, int);
void func_005cd43c(void) {
    resetGame();
    func_005247c0(data_00c406a0);
    func_005247ac(data_00c406a0);
    func_00525654(data_00c406a0);
    VCALL(data_00c406a0, 0x24, VFn24)(data_00c406a0, 0, 0);
    if (func_00590ebc(data_00c3b978) != 0) {
        func_002e8380(data_00c179d0, -1);
    }
}
