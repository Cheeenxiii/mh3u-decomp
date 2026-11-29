#include "types.h"
#include "ptr.h"

void func_0053f978(u8 *arg0);
void func_005422b8(s32 arg0);
void func_00621f70(u8 *arg0);
void func_0086743c(u8 *arg0);
void func_009935b8(s32 arg0);
s32 func_009969ac(u8 *arg0);
void sLtRender_flushAndWaitVSync(s32 arg0);
void sSaveData_initSaveData_00994d90(u8 *arg0);
void setEnabled(s32 arg0);
s64 updateFrameTime_005915c8(s32 arg0);
s32 func_00873324(s32);
extern s32 data_00c9f398;
extern P(u8) data_00c9f39c;
extern P(u8) data_00c9f3a4;
extern P(u8) data_00c9f3a8;
extern P(u8) data_00ca8794;
extern s32 data_00ca87d8;
extern s32 data_00ca8944;
extern s32 data_00ca894c;
extern P(void *) data_00ca8950;
extern s32 data_00ca8960;
extern s32 data_00ca8980;

typedef s32 VFnA(void *);
void releaseAll_008747c4(s32 arg0, s32 arg1) {
    u8 *temp_r0;

    if (data_00ca87d8 != 0) {
        updateFrameTime_005915c8(data_00ca87d8);
    }
    if (data_00ca894c != 0) {
        setEnabled(data_00ca894c);
    }
    if (data_00ca8794 != NULL) {
        temp_r0 = LDP(u8, data_00ca8794, 0x14);
        if (temp_r0 != NULL) {
            func_0086743c(temp_r0);
        }
    }
    if (data_00c9f39c != NULL) {
        func_0053f978(data_00c9f39c);
    }
    if (data_00ca8960 != 0) {
        func_005422b8(data_00ca8960);
    }
    if (data_00ca8944 != 0) {
        sLtRender_flushAndWaitVSync(data_00ca8944);
    }
    if (data_00c9f3a4 != NULL) {
        func_00621f70(data_00c9f3a4);
    }
    if (data_00ca8950 != NULL) {
        VCALL(data_00ca8950, 0xA, VFnA)(data_00ca8950);
    }
    if (data_00c9f398 != 0) {
        func_00873324(data_00c9f398 + 0x40);
    }
    if (data_00ca8980 != 0) {
        func_009935b8(data_00ca8980);
    }
    if (data_00c9f3a8 == NULL) {
        return;
    }
    if (func_009969ac(data_00c9f3a8) != 1) {
        return;
    }
    sSaveData_initSaveData_00994d90(data_00c9f3a8);
}
