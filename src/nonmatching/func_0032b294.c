/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

void func_003a8e60(u8 *arg0, s32 arg1, s32 arg2);
void func_0032b294(u8 *self, u8 *arg1) {
    if (arg1 != NULL) {
        func_003a8e60(arg1, LD(s32, arg1, 0x14), LD(s32, arg1 + 0x14, 4));
    }
}
