/* Not matching yet: equivalent code, a few instructions differ. */
/* name: initGalleryUnderBG */
#include "game/uIDLobbyMyhGalleryUnderBG.h"

extern s32 data_00b084a0;
extern void **data_00c406a0;

s32 findNodeByType_00af1fbc(u8 *, s32);
s32 func_00323098(void **, s32, s32);
s32 func_0051e9b4(u8 *, s32, s32, s32, s32, s32, s32, s32);
void **func_00af1ec4(u8 *, s32, s32);
s32 func_00af20ac(u8 *, s32);
s32 func_00af2124(u8 *, s32);
s32 rGUI_copyMemory(s32 *, s32 *, s32);
s32 strlen_00105564();

void uIDLobbyMyhGalleryUnderBG_vf58(u8 *arg0) {
    s32 sp10[30];
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r0_4;
    s32 temp_r5_2;
    s32 temp_r6;
    s32 temp_r7_2;
    s32 temp_r8;
    s32 temp_sb;
    s32 temp_sl;
    s32 var_r6;
    void **temp_r0_3;
    u8 *temp_r5;
    u8 *temp_r7;

    (*(u8 **)((u8 *)arg0 + 0x1EC)) = arg0;
    (*(u32 *)((u8 *)arg0 + 0x1F0)) |= 0x20;
    (*(s32 *)((u8 *)arg0 + 0x1F4)) = 1;
    (*(s32 (**)(u8 *, s32))((u8 *)(*(void **)arg0) + 0x70))(arg0, 1);
    (*(s32 *)((u8 *)arg0 + 0x230)) = func_00af2124(arg0, 1);
    rGUI_copyMemory(sp10, &data_00b084a0, 0x78);
    var_r6 = 0;
    do {
        temp_r5 = arg0 + (var_r6 * 4);
        temp_r7 = (u8 *)sp10 + (var_r6 * 0xC);
        (*(s32 *)((u8 *)temp_r5 + 0x234)) = func_00af2124(arg0, *(s32 *)temp_r7);
        (*(s32 *)((u8 *)temp_r5 + 0x25C)) = func_00af2124(arg0, *(s32 *)(temp_r7 + 4));
        temp_r0 = findNodeByType_00af1fbc(arg0, *(s32 *)(temp_r7 + 8));
        (*(s32 *)((u8 *)temp_r5 + 0x284)) = temp_r0;
        (*(void ***)((u8 *)temp_r5 + 0x2AC)) = func_00af1ec4(arg0, temp_r0, 8);
        var_r6 += 1;
        (*(void ***)((u8 *)temp_r5 + 0x2D4)) = func_00af1ec4(arg0, (*(s32 *)((u8 *)temp_r5 + 0x284)), 4);
    } while (var_r6 < 0xA);
    temp_sl = findNodeByType_00af1fbc(arg0, 0x22);
    temp_r7_2 = func_00af20ac(arg0, 0x26);
    temp_r5_2 = func_00af20ac(arg0, 0x27);
    temp_r6 = func_00af2124(arg0, 0x19);
    temp_r8 = func_00af2124(arg0, 0x18);
    temp_sb = func_00af20ac(arg0, 0x24);
    func_0051e9b4(arg0 + 0x308, temp_sl, temp_r7_2, temp_r5_2, temp_r6, temp_r8, temp_sb, func_00af20ac(arg0, 0x25));
    temp_r0_2 = findNodeByType_00af1fbc(arg0, 2);
    (*(void ***)((u8 *)arg0 + 0x2FC)) = func_00af1ec4(arg0, temp_r0_2, 9);
    (*(void ***)((u8 *)arg0 + 0x300)) = func_00af1ec4(arg0, temp_r0_2, 8);
    temp_r0_3 = func_00af1ec4(arg0, findNodeByType_00af1fbc(arg0, 8), 0x16);
    (*(void ***)((u8 *)arg0 + 0x304)) = temp_r0_3;
    if (temp_r0_3 != NULL) {
        temp_r0_4 = (*(s32 (**)(void **, s32, s32))((u8 *)(*data_00c406a0) + 0x8C))(data_00c406a0, 0x2E, 0x16A);
        if (temp_r0_4 != 0) {
            func_00323098(temp_r0_3, temp_r0_4, strlen_00105564());
        } else {
            (*(s32 (**)(void **))((u8 *)(*temp_r0_3) + 0x5C))(temp_r0_3);
        }
    }
}
