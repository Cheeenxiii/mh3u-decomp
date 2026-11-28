/* Not matching yet: equivalent code, a few instructions differ. */
/* name: updatePouchInfo */
#include "types.h"

s32 drawNumbers(u8 *, u8 *, s32 *, s32);
s32 func_00105320(s32 *, s32, s32 *, u16);
s32 func_002e7414(s32, u8);
s32 func_00323098(s32 *, s32, s32);
void func_00535c80(u32, u32, u32 *);
s32 func_00536934(u8 *, u8 *, s32 *, s32);
s32 func_005833dc(u8 *, s32, s32 *);
s32 func_00892dc4(s32, s32);
s32 setString_00535ba4(u8 *, s32, s32 *);
s32 strlen_00105564();
s32 uIDCommonPauch_setPouchTexture(u8 *, u8 *, s32, s32);
extern s32 data_00b01ecb;
extern s32 data_00c179d0;
extern void **data_00c406a0;
extern s32 data_00c40738;
extern s32 func_00379cac;
extern s32 func_00379cb8;

void func_00379994(u8 *arg0, u8 *arg1, s32 arg3D) {
    s32 temp_r3;
    s32 temp_r8;
    s32 var_r0;
    s32 var_r1;
    s32 var_r1_2;
    s32 var_r1_3;
    s32 var_r1_4;
    s32 var_r2;
    s32 var_r4;
    s32 var_r6;
    s32 var_r7;
    s32 var_r7_2;
    u8 *temp_r0;
    u8 *temp_r0_2;
    u8 *temp_r0_3;
    u8 *temp_r0_4;
    u8 *temp_r0_5;
    u8 *temp_r0_6;
    u8 *temp_r0_7;
    u8 *temp_r0_8;
    u8 *temp_r0_9;
    u8 *temp_r1;
    u8 *temp_r4;
    u8 *temp_r7;
    s32 unksp8[64];
    s32 arg3C;
    s32 unksp0;
    s32 unksp4;

    temp_r0 = (*(void **)((u8 *)(arg1) + 0x1D4));
    var_r6 = 0;
    if (temp_r0 != NULL) {
        var_r6 = (*(s32 *)((u8 *)(temp_r0) + 0xD5C));
    }
    temp_r4 = (*(void **)((u8 *)(arg0) + 0x4C8));
    temp_r8 = func_002e7414(data_00c179d0, (*(u8 *)((u8 *)(arg1) + 0x1C)));
    temp_r0_2 = (*(void **)((u8 *)(temp_r4) + 0xF4));
    if (temp_r0_2 != NULL) {
        var_r1 = (*(s32 *)((u8 *)(temp_r0_2) + 0x1C));
    } else {
        var_r1 = 0;
    }
    func_00535c80((u32)arg0, (u32)var_r1, (u32 *)1);
    func_00105320(unksp8, 0xFF, (*(s32 *(**)(void **, s32, s32))((u8 *)(*data_00c406a0) + 0x8C))(data_00c406a0, 0x9A, 0x32), (*(u16 *)((u8 *)(arg1) + 0x35C)));
    arg3C = 0;
    temp_r0_3 = (*(void **)((u8 *)(temp_r4) + 0xF4));
    if (temp_r0_3 != NULL) {
        var_r7 = (*(s32 *)((u8 *)(temp_r0_3) + 0x20));
    } else {
        var_r7 = 0;
    }
    setString_00535ba4(arg0, var_r7, unksp8);
    func_00535c80((u32)arg0, (u32)var_r7, (u32 *)1);
    temp_r0_4 = (*(void **)((u8 *)(temp_r4) + 0xF4));
    if (temp_r0_4 != NULL) {
        var_r1_2 = (*(s32 *)((u8 *)(temp_r0_4) + 0xCC));
    } else {
        var_r1_2 = 0;
    }
    func_00535c80((u32)arg0, (u32)var_r1_2, (u32 *)0);
    temp_r0_5 = (*(void **)((u8 *)(temp_r4) + 0xF4));
    if (temp_r0_5 != NULL) {
        var_r1_3 = (*(s32 *)((u8 *)(temp_r0_5) + 0xD0));
    } else {
        var_r1_3 = 0;
    }
    func_00535c80((u32)arg0, (u32)var_r1_3, (u32 *)0);
    func_00105320(unksp8, 0xFF, (*(s32 *(**)(void **, s32, s32))((u8 *)(*data_00c406a0) + 0x8C))(data_00c406a0, 0x9A, 0x33), (u16) (*(s32 *)((u8 *)(arg1) + 0x358)));
    arg3C = 0;
    temp_r0_6 = (*(void **)((u8 *)(temp_r4) + 0xF4));
    if (temp_r0_6 != NULL) {
        var_r7_2 = (*(s32 *)((u8 *)(temp_r0_6) + 0x30));
    } else {
        var_r7_2 = 0;
    }
    setString_00535ba4(arg0, var_r7_2, unksp8);
    func_00535c80((u32)arg0, (u32)var_r7_2, (u32 *)1);
    temp_r0_7 = (*(void **)((u8 *)(temp_r4) + 0xF4));
    if ((temp_r0_7 != NULL) && (temp_r7 = (*(void **)((u8 *)(temp_r0_7) + 0xC)), (temp_r7 != NULL))) {
        if (temp_r8 != 0) {
            func_00105320(unksp8, 0x100, &func_00379cac, temp_r8 + 0xD);
        } else {
            func_00105320(unksp8, 0x100, &func_00379cb8, 0);
        }
        (*(s32 *)((u8 *)(temp_r7) + 0xE4)) = (s32) (*(u8 *)((u8 *)(&data_00b01ecb) + 1));
        unksp0 = (s32)unksp8;
        func_00323098((s32 *)temp_r7, unksp0, strlen_00105564());
    }
    if (var_r6 != 0) {
        var_r0 = func_00892dc4(data_00c40738, var_r6 + 0x3B0);
        if (var_r0 == 5) {
            var_r0 = 6;
        } else if (var_r0 == 0xD) {
            var_r0 = 4;
        }
        temp_r1 = (*(void **)((u8 *)(temp_r4) + 0xF4));
        temp_r3 = (*(s32 (**)(void **, s32, s32))((u8 *)(*data_00c406a0) + 0x8C))(data_00c406a0, 3, var_r0 + 0xEC);
        if (temp_r1 != NULL) {
            var_r2 = (*(s32 *)((u8 *)(temp_r1) + 0x10));
        } else {
            var_r2 = 0;
        }
        uIDCommonPauch_setPouchTexture(arg0, temp_r4, var_r2, temp_r3);
    } else {
        temp_r0_8 = (*(void **)((u8 *)(temp_r4) + 0xF4));
        if (temp_r0_8 != NULL) {
            var_r1_4 = (*(s32 *)((u8 *)(temp_r0_8) + 0x10));
        } else {
            var_r1_4 = 0;
        }
        setString_00535ba4(arg0, var_r1_4, NULL);
    }
    func_00105320(unksp8, 0xFF, (*(s32 *(**)(void **, s32, s32))((u8 *)(*data_00c406a0) + 0x8C))(data_00c406a0, 0x9A, 0x34), (u16) (*(s32 *)((u8 *)(arg1) + 0x354)));
    arg3C = 0;
    temp_r0_9 = (*(void **)((u8 *)(temp_r4) + 0xF4));
    if (temp_r0_9 != NULL) {
        var_r4 = (*(s32 *)((u8 *)(temp_r0_9) + 0x14));
    } else {
        var_r4 = 0;
    }
    setString_00535ba4(arg0, var_r4, unksp8);
    func_00535c80((u32)arg0, (u32)var_r4, (u32 *)1);
    func_005833dc((*(void **)((u8 *)(arg1) + 0x1D4)), 0, &arg3C);
    unksp4 = temp_r8 + 0xEC;
    unksp0 = 0;
    drawNumbers(arg0, (*(void **)((u8 *)(arg1) + 0x1D4)), &arg3C, 0);
    unksp0 = 0;
    func_00536934(arg0, (*(void **)((u8 *)(arg1) + 0x1D4)), &arg3C, 0);
}
