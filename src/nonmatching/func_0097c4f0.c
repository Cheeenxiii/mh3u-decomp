/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_0022d080();
s32 release_0022d104(u8 *);

void func_0097c4f0(u8 *arg0, s32 arg1) {
    u8 *p;
    p = arg0;
    func_0022d080();
    if ((*(s32 *)((u8 *)(p) + 0x24)) == 0) {
        (*(s32 *)((u8 *)(p) + 0x24)) = arg1;
    } else if ((*(s32 *)((u8 *)(p) + 0x28)) == 0) {
        (*(s32 *)((u8 *)(p) + 0x28)) = arg1;
    } else if ((*(s32 *)((u8 *)(p) + 0x2C)) == 0) {
        (*(s32 *)((u8 *)(p) + 0x2C)) = arg1;
    } else if ((*(s32 *)((u8 *)(p) + 0x30)) == 0) {
        (*(s32 *)((u8 *)(p) + 0x30)) = arg1;
    }
    release_0022d104(p);
}
