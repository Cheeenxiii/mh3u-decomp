#include "types.h"
#include "ptr.h"

void clearFlags_009935a4(u8 *arg0);
void func_0053f9f0(u8 *arg0);
void func_005422f8(u8 *arg0);
void func_00621fb0(u8 *arg0);
void func_008674b8(s32 arg0);
void func_009687b0(s32 arg0);
void func_0098cacc(u8 *arg0);
s32 updateFrameTime_00591650(u8 *arg0);
s32 func_00873380(s32);
extern s32 data_00c9f398;
extern P(u8) data_00c9f39c;
extern P(u8) data_00c9f3a4;
extern P(u8) data_00ca8794;
extern P(u8) data_00ca87d8;
extern P(u8) data_00ca8944;
extern s32 data_00ca894c;
extern P(u8) data_00ca8960;
extern P(u8) data_00ca8980;

s32 func_008748d0(s32 arg0) {
    s32 temp_r0;

    if (data_00ca894c != 0) {
        func_009687b0(data_00ca894c);
    }
    if (data_00ca8794 != NULL) {
        temp_r0 = LD(s32, data_00ca8794, 0x14);
        if (temp_r0 != 0) {
            func_008674b8(temp_r0);
        }
    }
    if (data_00c9f39c != NULL) {
        func_0053f9f0(data_00c9f39c);
    }
    if (data_00ca8960 != NULL) {
        func_005422f8(data_00ca8960);
    }
    if (data_00ca8944 != NULL) {
        func_0098cacc(data_00ca8944);
    }
    if (data_00c9f3a4 != NULL) {
        func_00621fb0(data_00c9f3a4);
    }
    if (data_00c9f398 != 0) {
        func_00873380(data_00c9f398 + 0x40);
    }
    if (data_00ca8980 != NULL) {
        clearFlags_009935a4(data_00ca8980);
    }
    if (data_00ca87d8 == NULL) {
        return (s32) data_00ca87d8;
    }
    return updateFrameTime_00591650(data_00ca87d8);
}
