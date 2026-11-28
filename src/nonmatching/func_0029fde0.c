/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 loadSaveData();
s32 loadSaveDataList();
extern s32 data_00b85538;
extern s32 data_00c409d0;

s32 func_0029fde0(u8 *arg0) {
    if (*(s32 *)(arg0 + 0x138) == 0) {
        return 0;
    }
    if (data_00b85538 == 0) {
        if (data_00c409d0 != 0) {
            loadSaveDataList();
        }
    } else {
        loadSaveData();
    }
    return 1;
}
