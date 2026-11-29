/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

typedef s32 FnField18(s32);
void func_003a8dc8(u8 *self) {
    CALL_FPTR(LD(FPTR(FnField18), LDP(void, self, 8), 0x18))(LD(s32, self, 4));
}
