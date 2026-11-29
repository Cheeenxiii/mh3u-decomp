#include "types.h"

s32 func_002e1050(s32 arg0, s32 arg1);
void func_00535f7c(u8 *self, u8 *arg1, s32 arg2);
s32 func_00669588(u8 *arg0);
u8 * func_008959c0(s32 arg0, s32 arg1);
s32 func_00a39894(u8 *arg0);
u8 * sAinpc_getActiveNpc(u8 *self, s32 arg1);
void uIDCockpitSign_calcMatrix(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
void uIDCockpitSign_calcMatrix_0034ae54(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
extern s32 data_00c179a8;
extern u8 *data_00c1bc30;
extern void **data_00c406a0;
extern s32 data_00c40738;

void uIDCockpitSign_setupSign(u8 *arg0) {
    s32 var_r7;
    s32 temp_r0_4;
    s32 var_r4;
    s32 var_r5;
    u8 *temp_r0_2;
    u8 *temp_r0_5;
    u8 temp_r0_6;
    u8 *temp_r0;
    u8 *temp_r0_3;

    /* Flowgraph is not reducible, falling back to gotos-only mode. */
    var_r4 = 0;
    temp_r0 = (*(void **)((u8 *)(arg0) + 0x464));
    if (temp_r0 == NULL) {
        goto block_3;
    }
    if ((*(u8 *)((u8 *)(temp_r0) + 0x102)) == 1) {
        goto block_3;
    }
    goto block_4;
block_3:
    goto loop_28;
block_4:
    var_r5 = 0;
    if ((*(u8 *)((u8 *)(arg0) + 0x45D)) != 1) {
        goto block_6;
    }
    goto loop_7;
block_6:
    goto block_18;
loop_7:
    temp_r0_2 = func_008959c0(data_00c40738, var_r5);
    if (temp_r0_2 == NULL) {
        goto block_15;
    }
    if (func_00a39894(temp_r0_2) != 0) {
        goto block_15;
    }
    temp_r0_3 = (*(void **)((u8 *)(temp_r0_2) + 0xD5C));
    if (temp_r0_3 == NULL) {
        goto block_12;
    }
    if ((*(u8 *)((u8 *)(temp_r0_3) + 0)) == 0) {
        goto block_12;
    }
    goto block_13;
block_12:
    goto block_15;
block_13:
    temp_r0_4 = func_002e1050(data_00c179a8, (s32) (*(u8 *)((u8 *)(temp_r0_3) + 0x3C)));
    if (temp_r0_4 == 0) {
        goto block_15;
    }
    uIDCockpitSign_calcMatrix_0034ae54((s32) arg0, (*(s32 *)((u8 *)((arg0 + (var_r4 * 4))) + 0x268)), (s32) temp_r0_2, temp_r0_4 + 0xF);
    var_r4 += 1;
block_15:
    var_r5 += 1;
    if ((u32) var_r5 < 4U) {
        goto loop_7;
    }
    var_r5 = 0;
block_17:
    if (var_r4 >= 4) {
        goto block_27;
    }
block_18:
    temp_r0_5 = sAinpc_getActiveNpc(data_00c1bc30, var_r5);
    if (temp_r0_5 == NULL) {
        goto block_26;
    }
    var_r7 = -1;
    if (func_00669588(temp_r0_5) == 0) {
        goto block_21;
    }
    var_r7 = 9;
    goto block_25;
block_21:
    temp_r0_6 = (*(u8 *)((u8 *)((*(void **)((u8 *)(temp_r0_5) + 0xD5C))) + 0x87A));
    if (temp_r0_6 != 0) {
        goto block_23;
    }
    var_r7 = 2;
    goto block_25;
block_23:
    if (temp_r0_6 != 1) {
        goto block_25;
    }
    var_r7 = 0xB;
block_25:
    uIDCockpitSign_calcMatrix((s32) arg0, (*(s32 *)((u8 *)((arg0 + (var_r4 * 4))) + 0x268)), (s32) temp_r0_5, (*(s32 (**)(void **, s32, s32))((u8 *)(*data_00c406a0) + 0x8C))(data_00c406a0, 0x6B, var_r7));
    var_r4 += 1;
block_26:
    var_r5 += 1;
    if ((u32) var_r5 < 2U) {
        goto block_17;
    }
block_27:
    if ((u32) var_r4 >= 3U) {
        goto block_29;
    }
loop_28:
    func_00535f7c(arg0, (*(u8 **)((u8 *)((arg0 + (var_r4 * 4))) + 0x268)), 0);
    var_r4 += 1;
    if ((u32) var_r4 < 3U) {
        goto loop_28;
    }
block_29:
    return;
}
