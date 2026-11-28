/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void func_002d4b64(u8 *arg0, void **arg1) {
    if (arg1 == NULL) {
        return;
    }
    (*(void ***)((u8 *)(arg0) + 8)) = arg1;
    (*(s32 (**)(void **, s32))((u8 *)(*arg1) + 0x58))(arg1, 0);
    (*(void ***)((u8 *)(arg0) + 4)) = arg1;
}
