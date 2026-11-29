/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

extern P(u8) gUnknown_002cbfe4;

u8 *releaseChildren(u8 *arg0) {
    u8 *result;
    u8 **obj;

    if ((*(u8 *)(arg0 + 0x26) == 0) && (*(s32 *)(arg0 + 0x28) != 0)) {
        result = releaseChildren(*(u8 **)(arg0 + 0x28));
        obj = *(u8 ***)(gUnknown_002cbfe4 + 0x2c);
        (**(void (**)(u8 **, u8 *))(*obj + 0x2c))(obj, result);
        *(s32 *)(arg0 + 0x28) = 0;
    }
    if ((*(u8 *)(arg0 + 0x27) == 0) && (*(s32 *)(arg0 + 0x2c) != 0)) {
        result = releaseChildren(*(u8 **)(arg0 + 0x2c));
        obj = *(u8 ***)(gUnknown_002cbfe4 + 0x2c);
        (**(void (**)(u8 **, u8 *))(*obj + 0x2c))(obj, result);
        *(s32 *)(arg0 + 0x2c) = 0;
    }
    return arg0;
}
