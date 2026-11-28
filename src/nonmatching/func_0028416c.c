/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_0022d080();
s32 release_0022d104(u8 *);

void func_0028416c(u8 *arg0, s32 arg1) {
    u8 *r4;
    s32 r5;

    r5 = arg1;
    r4 = arg0;
    func_0022d080();
    if ((*(s32 *)((u8 *)(r4) + 0x74)) == 0) {
        (*(s32 *)((u8 *)(r4) + 0x74)) = r5;
    } else if ((*(s32 *)((u8 *)(r4) + 0x78)) == 0) {
        (*(s32 *)((u8 *)(r4) + 0x78)) = r5;
    } else if ((*(s32 *)((u8 *)(r4) + 0x7C)) == 0) {
        (*(s32 *)((u8 *)(r4) + 0x7C)) = r5;
    } else if ((*(s32 *)((u8 *)(r4) + 0x80)) == 0) {
        (*(s32 *)((u8 *)(r4) + 0x80)) = r5;
    }
    release_0022d104(r4);
}
