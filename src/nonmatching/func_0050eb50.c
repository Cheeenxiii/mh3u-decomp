/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_004df814();
s32 func_0050e8a8();
s32 svcSendSyncRequest_133();
extern s32 data_00cb62e8;

s32 func_0050eb50(s32 *arg0) {
    s32 var_r1;

    if (((*(s32 *)((u8 *)(&data_00cb62e8) + 4)) == 0) && (func_0050e8a8() == 0)) {
        return 0xD8A0C7F8;
    }
    if (func_004df814() == 0) {
        return 0xD8A0C405;
    }
    if (arg0 == NULL) {
        return 0xE0E0C7F6;
    }
    var_r1 = *arg0;
    if (var_r1 != 0) {
        var_r1 = 1;
    }
    if (var_r1 == 0) {
        return 0xE0E0C7F7;
    }
    return svcSendSyncRequest_133();
}
