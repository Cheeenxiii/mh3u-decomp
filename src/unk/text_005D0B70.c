#include "types.h"

s32 func_005208fc(void **);
s32 func_005247c0(void **);
s32 func_00525654(void **);
void **func_00525ea0(void **);
s32 func_00526808(void **, s32);
s32 func_005269dc(void **);
s32 resetGame();
extern void **data_00c406a0;

void func_005d0b70(void) {
    void **temp_r0;

    resetGame();
    func_005208fc(data_00c406a0);
    func_005269dc(data_00c406a0);
    func_00526808(data_00c406a0, 0);
    func_005247c0(data_00c406a0);
    func_00525654(data_00c406a0);
    (*(s32 (**)(void **, s32, int))((u8 *)(*data_00c406a0) + 0x90))(data_00c406a0, 0, 0);
    temp_r0 = func_00525ea0(data_00c406a0);
    if (temp_r0 != NULL) {
        (*(s32 (**)(void **))((u8 *)(*temp_r0) + 0xD8))(temp_r0);
    }
}
