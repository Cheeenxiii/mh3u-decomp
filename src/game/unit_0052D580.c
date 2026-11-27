#include "types.h"

void func_0052d580(u8 *arg0) {
    void **temp_r0;

    temp_r0 = (*(void ***)((u8 *)(arg0) + 0x6C));
    if (temp_r0 != NULL) {
        (*(s32 (**)(void **, s32))((u8 *)(*temp_r0) + 0x70))(temp_r0, 1);
    }
}
