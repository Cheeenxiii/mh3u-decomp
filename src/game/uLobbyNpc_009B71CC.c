#include "types.h"
#include "ptr.h"

s32 func_001983fc(s32, s32, s32);

void func_009b71cc(u8 *arg0, s32 arg1) {
    func_001983fc(LD(s32, LDP(void, LDP(void, arg0, 0xD5C), 0x6C), 8), arg1, 0);
}
