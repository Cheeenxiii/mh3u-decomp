/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

s32 callSystemService();
extern s32 data_00ca8db0;

s32 func_004e9f08(s32 arg0, s32 arg1, s32 arg2, s16 *arg3) {
    if (LDP(u8, &data_00ca8db0, 8) == NULL) {
        *arg3 = 0;
        return -0x375F5808;
    }
    return callSystemService(LDP(u8, &data_00ca8db0, 8), arg0, NULL, arg1, arg2, arg3);
}
