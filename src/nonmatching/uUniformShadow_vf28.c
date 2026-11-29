/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

typedef s32 FnField4(s32);
typedef s32 FnField8(s32, s32);
void uUniformShadow_vf28(u8 *self, s32 arg1, s32 *arg2) {
    *arg2 = CALL_FPTR(LD(FPTR(FnField4), LDP(void, self, 8), 4))(LD(s32, self, 4));
    CALL_FPTR(LD(FPTR(FnField8), LDP(void, self, 8), 8))(LD(s32, self, 4), arg1);
}
