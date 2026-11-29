#include "types.h"
#include "ptr.h"

s32 func_00671d1c(u8 *);

s32 uEnemy_isSameArea(s32 arg0, u8 *arg1) {
    if ((func_00671d1c(arg1) == 0) && (LD(u8, LDP(void, arg0 + 0x1800, 0x248), 0xDB) == LD(u8, LDP(void, arg1, 0xD5C), 0x54))) {
        return 1;
    }
    return 0;
}
