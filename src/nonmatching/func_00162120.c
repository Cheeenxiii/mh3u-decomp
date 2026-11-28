/* Not matching yet: equivalent code, a few instructions differ. */
/* name: createEffect */
#include "types.h"

extern u8 *DAT_001621a4;
extern u32 *DAT_001621a8;
extern void *func_001c32e8(u32 size, u32 align);
extern void *init_001c3288(void *p);
extern void startAction(void *p, u32 a1, u32 a2, u32 a3);
extern void insertNode_005a16fc(u32 a0, u32 a1, void *p, u32 a3, u32 a4, u32 a5);

void func_00162120(u32 param_1, u32 param_2, u32 param_3, u32 param_4)
{
    void *p;

    if (*(u8 *)(*DAT_001621a4 + 0xee) == param_4) {
        p = func_001c32e8(0xc0, 0x10);
        if (p == 0) {
            p = 0;
        } else {
            p = init_001c3288(p);
        }
        startAction(p, param_2, param_3, param_4);
        insertNode_005a16fc(*DAT_001621a8, 0xd, p, param_4, 0, 0);
    }
}
