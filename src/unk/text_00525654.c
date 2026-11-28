#include "types.h"

s32 releaseObjects();
extern u8 *data_00ca87d8;
s32 func_0052d524();
extern void func_0052d554(void);
extern void func_0052d580(void *p);
extern void func_00530678(void *p);

void func_00525654(u8 *arg0) {
    if ((*(s32 *)((u8 *)(arg0) + 0x3C)) != 0) {
        releaseObjects();
    }
    (*(s32 *)((u8 *)(data_00ca87d8) + 0x64)) = (s32) (*(s32 *)((u8 *)(arg0) + 0x3E8));
}

void func_00525680(u8 *arg0) {
    if ((*(s32 *)((u8 *)(arg0) + 0x3C)) != 0) {
        func_0052d524();
    }
}

void func_00525694(void *a1)
{
    void **v1;
    v1 = *(void **)((u8 *)a1 + 0x3C);
    if (v1 != 0)
        func_0052d554();
}

void func_005256a8(u8 *param_1)
{
    if (*(u32 *)(param_1 + 0x3c) != 0)
        func_0052d580(*(void **)(param_1 + 0x3c));
    if (*(u32 *)(param_1 + 0x2c) != 0)
        func_00530678(*(void **)(param_1 + 0x2c));
}
