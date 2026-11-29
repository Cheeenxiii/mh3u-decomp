#include "types.h"
#include "ptr.h"

typedef s32 FnField14(s32);
void func_003a8db4(u8 *self) {
    CALL_FPTR(LD(FPTR(FnField14), LDP(void, self, 8), 0x14))(LD(s32, self, 4));
}
