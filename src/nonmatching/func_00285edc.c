/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 MtNetObject_vf26();

void func_00285edc(void **arg0) {
    s32 sp0;

    MtNetObject_vf26();
    (*(s32 (**)(void **, s32 *))((u8 *)(*arg0) + 0x1C))(arg0, &sp0);
}
