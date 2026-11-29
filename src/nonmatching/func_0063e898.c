/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

/* name: createObjects */

extern u32 DAT_0063e99c;
extern u32 *DAT_0063e9a0;

extern void *FUN_009e736c(u32, u32);
extern void *FUN_009e72b0(void *);
extern void FUN_009e52c8(void *, s32, s32);
extern void FUN_009e558c(void *, s32, s32, s32);
extern void FUN_005a16fc(u32, s32, void *, u32, s32, s32);

void func_0063e898(u32 param_1, s32 param_2, s32 param_3, u32 param_4)
{
    s32 index;
    s32 value;
    void *object;

    switch (param_3) {
    case 2:
        value = *(s32 *)(*(s32 *)(param_2 + 0xd5c) + 0xc);
        object = FUN_009e736c(DAT_0063e99c, 0x10);
        if (object != 0) {
            object = FUN_009e72b0(object);
        }
        FUN_009e52c8(object, value, param_2);
        FUN_005a16fc(*DAT_0063e9a0, 0xb, object, param_4, 0, 0);
        break;

    case 3:
    case 5:
        index = 0;
        do {
            object = FUN_009e736c(DAT_0063e99c, 0x10);
            if (object != 0) {
                object = FUN_009e72b0(object);
            }
            FUN_009e558c(object, param_2, param_3, index);
            FUN_005a16fc(*DAT_0063e9a0, 0xb, object, index, 0, 0);
            index++;
        } while (index < 2);
        return;
    }

    return;
}
