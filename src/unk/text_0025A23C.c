#include "types.h"

void clearMatchingFlags(s32 arg0, s32 arg1);
void func_00948fe8(s32 arg0);
void func_00972f94(s32 arg0, s32 arg1);
s32 func_00a3e984(u8 *arg0);
void releaseObject_00972cd8(u8 *arg0);
extern s32 data_00c179f8;
void addEntry_002dbc04(u8 *arg0, s32 arg1, s32 arg2);
extern u8 *data_00c179a8;

void release_0025a23c(u8 *arg0) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r0_3;

    func_00972f94(data_00c179f8, 4);
    func_00972f94(data_00c179f8, 5);
    func_00972f94(data_00c179f8, 6);
    temp_r0 = (*(s32 *)((u8 *)(data_00c179f8) + 0x60));
    if (temp_r0 != 0) {
        clearMatchingFlags(temp_r0, (*(s32 *)((u8 *)(arg0) + 0x1CC)));
        temp_r0_2 = (*(s32 *)((u8 *)(arg0) + 0x1CC));
        if (temp_r0_2 != 0) {
            (*(s32 (**)(void *))((u8 *)(*(s32 *)temp_r0_2) + 4))((s32 *)temp_r0_2);
            (*(s32 *)((u8 *)(arg0) + 0x1CC)) = 0;
        }
        releaseObject_00972cd8((u8 *) data_00c179f8);
    } else {
        temp_r0_3 = (*(s32 *)((u8 *)(arg0) + 0x1CC));
        if (temp_r0_3 != 0) {
            (*(s32 (**)(void *))((u8 *)(*(s32 *)temp_r0_3) + 4))((s32 *)temp_r0_3);
            (*(s32 *)((u8 *)(arg0) + 0x1CC)) = 0;
        }
    }
    if (func_00a3e984((u8 *) data_00c179f8) != 0) {
        func_00948fe8(data_00c179f8);
    }
}

void func_0025a2fc(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    addEntry_002dbc04(data_00c179a8, arg2, arg3);
}
