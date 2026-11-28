/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 strlen_00105564(s32);
s32 func_00323098(void **, s32, s32);

void setString_00535ba4(void **arg1, s32 arg2) {
    void **r5;
    s32 r4;

    if (arg1 == NULL) {
        return;
    }
    r4 = arg2;
    r5 = arg1;
    if (r4 != 0) {
        func_00323098(r5, r4, strlen_00105564(r4));
        return;
    }
    (*(s32 (**)(void **))((u8 *)(*r5) + 0x5C))(r5);
}
