/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

s32 drawNumbers(u8 *, u8 *, s32 *, s32, s32, s32);
s32 func_00105320(s32 *, s32, s32 *, u32);
s32 func_002e7414(s32, u8);
s32 func_00323098(u8 *, s32, s32);
void func_00535c80(u32, u32, u32 *);
s32 func_00536934(u8 *, u8 *, s32 *, s32);
s32 func_005833dc(u8 *, s32, s32 *);
s32 func_00892dc4(s32, s32);
void setString_00535ba4(void **, s32);
s32 strlen_00105564(s32 *);
s32 uIDCommonPauch_setPouchTexture(u8 *, u8 *, s32, s32);

extern s32 data_00b01ecb;
extern s32 data_00c179d0;
extern P(void *) data_00c406a0;
extern s32 data_00c40738;
extern s32 func_00379cac;
extern s32 func_00379cb8;

typedef s32 *VFn23(void **, s32, s32);
typedef u32 *VFn23_2(void **, s32);
void func_00379994(u8 *arg0, u8 *arg1) {
    u8 text[256];
    s32 numbers[37];
    s32 *piVar6;
    s32 temp_r8;
    s32 var_r6;
    u32 uVar7;
    u8 *temp_r0;
    u8 *temp_r4;
    u32 *puVar5;
    void **puVar1;
    s32 *uVar3;

    var_r6 = 0;
    temp_r0 = *(u8 **)(arg1 + 0x1D4);
    if (temp_r0 != (u8 *)0) {
        var_r6 = *(s32 *)(temp_r0 + 0xD5C);
    }

    temp_r4 = *(u8 **)(arg0 + 0x4C8);
    temp_r8 = func_002e7414(data_00c179d0, *(u8 *)(arg1 + 0x1C));

    temp_r0 = *(u8 **)(temp_r4 + 0xF4);
    if (temp_r0 != (u8 *)0) {
        piVar6 = (s32 *)(*(u8 **)(temp_r0 + 0x1C));
    } else {
        piVar6 = (s32 *)0;
    }
    func_00535c80((u32)arg0, (u32)piVar6, (u32 *)1);

    puVar1 = data_00c406a0;
    uVar3 = (s32 *)VCALL(puVar1, 0x23, VFn23)((void **)*puVar1, 0x9A, 0x32);
    func_00105320((s32 *)text, 0xFF, uVar3, *(u16 *)(arg1 + 0x35C));
    text[255] = 0;

    temp_r0 = *(u8 **)(temp_r4 + 0xF4);
    if (temp_r0 != (u8 *)0) {
        piVar6 = (s32 *)(*(u8 **)(temp_r0 + 0x20));
    } else {
        piVar6 = (s32 *)0;
    }
    ((void (*)(void **, s32, s32 *))setString_00535ba4)(
        (void **)arg0, (s32)piVar6, (s32 *)text);
    func_00535c80((u32)arg0, (u32)piVar6, (u32 *)1);

    temp_r0 = *(u8 **)(temp_r4 + 0xF4);
    if (temp_r0 != (u8 *)0) {
        piVar6 = (s32 *)(*(u8 **)(temp_r0 + 0xCC));
    } else {
        piVar6 = (s32 *)0;
    }
    func_00535c80((u32)arg0, (u32)piVar6, (u32 *)0);

    temp_r0 = *(u8 **)(temp_r4 + 0xF4);
    if (temp_r0 != (u8 *)0) {
        piVar6 = (s32 *)(*(u8 **)(temp_r0 + 0xD0));
    } else {
        piVar6 = (s32 *)0;
    }
    func_00535c80((u32)arg0, (u32)piVar6, (u32 *)0);

    uVar3 = (s32 *)VCALL(puVar1, 0x23, VFn23)((void **)*puVar1, 0x9A, 0x33);
    uVar7 = *(u32 *)(arg1 + 0x358);
    func_00105320((s32 *)text, 0xFF, uVar3, uVar7);
    text[255] = 0;

    temp_r0 = *(u8 **)(temp_r4 + 0xF4);
    if (temp_r0 != (u8 *)0) {
        piVar6 = (s32 *)(*(u8 **)(temp_r0 + 0x30));
    } else {
        piVar6 = (s32 *)0;
    }
    ((void (*)(void **, s32, s32 *))setString_00535ba4)(
        (void **)arg0, (s32)piVar6, (s32 *)text);
    func_00535c80((u32)arg0, (u32)piVar6, (u32 *)1);

    temp_r0 = *(u8 **)(temp_r4 + 0xF4);
    if (temp_r0 != (u8 *)0) {
        piVar6 = (s32 *)(*(u8 **)(temp_r0 + 0xC));
    }
    if (temp_r0 != (u8 *)0 && piVar6 != (s32 *)0) {
        if (temp_r8 == 0) {
            func_00105320((s32 *)text, 0x100, &func_00379cb8, uVar7);
        } else {
            func_00105320((s32 *)text, 0x100, &func_00379cac, temp_r8 + 0xD);
        }
        piVar6[0x39] = LD(u8, &data_00b01ecb, 1);
        strlen_00105564((s32 *)text);
        ((void (*)(s32 *))func_00323098)(piVar6);
    }

    if (var_r6 == 0) {
        temp_r0 = *(u8 **)(temp_r4 + 0xF4);
        if (temp_r0 != (u8 *)0) {
            piVar6 = (s32 *)(*(u8 **)(temp_r0 + 0x10));
        } else {
            piVar6 = (s32 *)0;
        }
        ((void (*)(void **, s32, s32 *))setString_00535ba4)(
            (void **)arg0, (s32)piVar6, (s32 *)0);
    } else {
        func_00892dc4(data_00c40738, var_r6 + 0x3B0);
        puVar5 = (u32 *)VCALL(puVar1, 0x23, VFn23_2)((void **)*puVar1, 3);

        temp_r0 = *(u8 **)(temp_r4 + 0xF4);
        if (temp_r0 != (u8 *)0) {
            piVar6 = (s32 *)(*(u8 **)(temp_r0 + 0x10));
        } else {
            piVar6 = (s32 *)0;
        }
        uIDCommonPauch_setPouchTexture(
            arg0, temp_r4, (s32)piVar6, (s32)puVar5);
    }

    uVar3 = (s32 *)VCALL(puVar1, 0x23, VFn23)((void **)*puVar1, 0x9A, 0x34);
    func_00105320((s32 *)text, 0xFF, uVar3, *(u32 *)(arg1 + 0x354));
    text[255] = 0;

    temp_r0 = *(u8 **)(temp_r4 + 0xF4);
    if (temp_r0 != (u8 *)0) {
        piVar6 = (s32 *)(*(u8 **)(temp_r0 + 0x14));
    } else {
        piVar6 = (s32 *)0;
    }
    ((void (*)(void **, s32, s32 *))setString_00535ba4)(
        (void **)arg0, (s32)piVar6, (s32 *)text);
    func_00535c80((u32)arg0, (u32)piVar6, (u32 *)1);

    func_005833dc(*(u8 **)(arg1 + 0x1D4), 0, numbers);
    drawNumbers(
        arg0,
        *(u8 **)(arg1 + 0x1D4),
        numbers,
        0,
        0,
        temp_r8 + 0xEC);
    func_00536934(arg0, *(u8 **)(arg1 + 0x1D4), numbers, 0);
}
