/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

extern s32 func_0051d214(void);
s32 func_0051d1fc(u8 *arg0) {
    if (LD(s32, arg0, 0x170C4) == 0) {
        return 0;
    }
    return func_0051d214();
}
