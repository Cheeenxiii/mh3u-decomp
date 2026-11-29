#include "types.h"
#include "ptr.h"

void loadSaveData(s32 arg0, s32 arg1);
void loadSaveDataList(s32 arg0, s32 arg1);
extern s32 data_00b85538;
extern s32 data_00c409d0;

s32 func_0029fde0(u8 *arg0) {
    s32 temp_r1;

    temp_r1 = LD(s32, arg0, 0x138);
    if (temp_r1 == 0) {
        return 0;
    }
    if (data_00b85538 != 0) {
        loadSaveData(data_00b85538, temp_r1);
    } else if (data_00c409d0 != 0) {
        loadSaveDataList(data_00c409d0, temp_r1);
    }
    return 1;
}
