/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

void func_001bb0fc();
void func_002647ec(u8 *arg0, s32 arg1, s32 arg2);
void getEntryData(s32 arg0, s32 arg1, s32 arg2);
void func_001b5180(u8 *arg0, s32 arg1) {
    func_001bb0fc(arg0, arg1, 2, 2, 1);
    LD(s32, LDP(u8, arg0, 0x148), 0x90) = (s32) (LD(s32, LDP(u8, arg1, 0xD5C), 0x4C));
    LD(s32, LDP(u8, arg0, 0x148), 0x94) = (s32) (LD(s32, LDP(u8, arg1, 0xD5C), 0xAC));
    getEntryData(arg1, 8, (s32) (LDP(u8, arg0, 0x148) + 0x48));
    func_002647ec(arg0, 1, 4);
}
