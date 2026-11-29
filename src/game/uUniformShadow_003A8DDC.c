#include "types.h"
#include "ptr.h"

typedef s32 FnField1C(s32);
void func_003a8ddc(u8 *self) {
    CALL_FPTR(LD(FPTR(FnField1C), LDP(void, self, 8), 0x1C))(LD(s32, self, 4));
}
