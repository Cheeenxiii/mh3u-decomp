/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

s32 func_008b075c(u8 *arg0, s32 arg1);
void uPlayer_updateMorphWeight_008e08b4(u8 *arg0, s32 arg1) {
    if (arg1 != 0) {
        if (func_008b075c(arg0, 0xB1) != 0) {

            LD(f32, LDP(void, arg0, 0xD5C), 0x600) = 1.8f;
            return;
        }
        if (func_008b075c(arg0, 0xB2) != 0) {
            LD(f32, LDP(void, arg0, 0xD5C), 0x600) = 1.8f;
        }
    } else if (func_008b075c(arg0, 0xB2) != 0) {
        LD(f32, LDP(void, arg0, 0xD5C), 0x600) = 1.7f;
    }
}
