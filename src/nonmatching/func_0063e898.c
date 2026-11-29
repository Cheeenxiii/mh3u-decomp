/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

extern u32 DAT_0063e99c;
extern P(u32) DAT_0063e9a0;

extern void *func_009e736c(u32, u32);
extern void *func_009e72b0(void *);
extern void func_009e52c8(void *, s32, s32);
extern void func_009e558c(void *, s32, s32, s32);
extern void sUnit_addBottom(u32, s32, void *, u32, s32, s32);

void func_0063e898(u32 param_1, s32 param_2, s32 param_3, u32 param_4)
{
    s32 index;
    s32 value;
    void *object;

    switch (param_3) {
    case 2:
        value = *(s32 *)(*(s32 *)(param_2 + 0xd5c) + 0xc);
        object = func_009e736c(DAT_0063e99c, 0x10);
        if (object != 0) {
            object = func_009e72b0(object);
        }
        func_009e52c8(object, value, param_2);
        sUnit_addBottom(*DAT_0063e9a0, 0xb, object, param_4, 0, 0);
        break;

    case 3:
    case 5:
        index = 0;
        do {
            object = func_009e736c(DAT_0063e99c, 0x10);
            if (object != 0) {
                object = func_009e72b0(object);
            }
            func_009e558c(object, param_2, param_3, index);
            sUnit_addBottom(*DAT_0063e9a0, 0xb, object, index, 0, 0);
            index++;
        } while (index < 2);
        return;
    }

    return;
}
