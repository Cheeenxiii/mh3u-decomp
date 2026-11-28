/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_0022d080();
s32 release_0022d104(u8 *);

void clearPointer(u8 *arg0, s32 arg1) {
    func_0022d080();
    if ((*(s32 *)((u8 *)(arg0) + 0x74)) == arg1) {
        (*(s32 *)((u8 *)(arg0) + 0x74)) = 0;
    } else if ((*(s32 *)((u8 *)(arg0) + 0x78)) == arg1) {
        (*(s32 *)((u8 *)(arg0) + 0x78)) = 0;
    } else if ((*(s32 *)((u8 *)(arg0) + 0x7C)) == arg1) {
        (*(s32 *)((u8 *)(arg0) + 0x7C)) = 0;
    } else if ((*(s32 *)((u8 *)(arg0) + 0x80)) == arg1) {
        (*(s32 *)((u8 *)(arg0) + 0x80)) = 0;
    }
    release_0022d104(arg0);
}
