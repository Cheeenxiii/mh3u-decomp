/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

s32 func_001085b8(u8 *arg0, s32 arg1, s32 arg2);
void func_001085dc(u8 *arg0, s32 arg1, s32 *arg2, s32 arg3) {
    LD(s8, arg0, 0x24) = (s8) *arg2;
    LD(s8, arg0, 0x25) = 0;
    func_001085b8(arg0, (s32) (arg0 + 0x24), 1);
}
