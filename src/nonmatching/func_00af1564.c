/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_00a44074(u8 *);

void func_00af1564(u8 *arg0) {
    void **temp_r0;

    temp_r0 = (*(void ***)((u8 *)(arg0) + 4));
    if (temp_r0 != NULL) {
        (*(s32 (**)())((u8 *)(*temp_r0) + 4))();
    }
    func_00a44074(arg0);
}
