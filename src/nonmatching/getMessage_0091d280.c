/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

void func_008a62b4(u8 *self, s32 arg1, s32 arg2);
extern s32 data_00c84c50;
extern s32 data_00c853f0;
extern s32 data_00c85470;
extern s32 data_00c85494;

void getMessage_0091d280(u8 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    if (arg1 <= 2) {
        if (arg2 != 0) {
            if (LD(u8, LDP(void, arg0, 0xD5C), 0x3D) != 3) {
                func_008a62b4(arg0, (s32) &data_00c84c50, 0);
                return;
            }
            func_008a62b4(arg0, (s32) &data_00c853f0, 0);
            return;
        }
        if (LD(u8, LDP(void, arg0, 0xD5C), 0x3D) != 3) {
            func_008a62b4(arg0, *(&data_00c85470 + (arg3 * 0xC) + (arg1 * 4)), 0);
            return;
        }
        if (arg3 != 8) {
            func_008a62b4(arg0, *(&data_00c85494 + (arg3 * 0xC) + (arg1 * 4)), 0);
            return;
        }
        func_008a62b4(arg0, LD(s32, &data_00c85494 + (arg1 * 4), 0x18), 0);
    }
}
