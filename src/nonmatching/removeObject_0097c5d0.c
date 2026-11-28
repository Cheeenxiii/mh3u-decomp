/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_0022d080();
s32 release_0022d104(u8 *);

void removeObject_0097c5d0(u8 *arg0, s32 arg1) {
    u8 *p;
    s32 a;

    a = arg1;
    p = arg0;
    func_0022d080();
    if (*(s32 *)(p + 0x24) == a) {
        *(s32 *)(p + 0x24) = 0;
    } else if (*(s32 *)(p + 0x28) == a) {
        *(s32 *)(p + 0x28) = 0;
    } else if (*(s32 *)(p + 0x2C) == a) {
        *(s32 *)(p + 0x2C) = 0;
    } else if (*(s32 *)(p + 0x30) == a) {
        *(s32 *)(p + 0x30) = 0;
    }
    release_0022d104(p);
}
