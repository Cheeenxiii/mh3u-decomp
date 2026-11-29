/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

f32 func_008a6254(u8 *arg0, s32 arg1, s32 arg2, s32 arg3);
void func_008a62b4(u8 *self, s32 arg1, s32 arg2, u8 *);
extern s32 data_00c7a138;
extern s32 data_00c7a8d8;

void func_0091cf64(u8 *arg0) {
    func_008a6254(arg0, 0x3F6, 0, 0xE);
    if (LD(u8, LDP(void, arg0, 0xD5C), 0x3D) != 3) {
        func_008a62b4(arg0, (s32) &data_00c7a138, 0, arg0);
        return;
    }
    func_008a62b4(arg0, (s32) &data_00c7a8d8, 0, arg0);
}
