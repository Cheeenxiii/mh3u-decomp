/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "game/uEffect003.h"

s32 func_002645e4(u8 *, s32, s32, s32);
u8 func_005eba8c(void *self, s32 i);
s32 uEffectCore_vf6(u8 *);
extern s32 data_00b010bc;
extern s32 data_00b010c0;
extern s32 data_00b010c4;
extern s32 data_00b010c8;
extern s32 data_00b010cc;
extern s32 data_00b010d0;
extern s32 data_00b010d4;
extern s32 data_00b010d8;
extern s32 data_00b010dc;
extern s32 data_00c406c0;
extern u8 *data_00c42554;

/* name: updateEffect */
void uEffect003_vf6(u8 *arg0) {
    u8 cVar3;

    if (((*(u8 *)((u8 *)(data_00c42554) + 0xED)) == 0x1A) && ((*(u8 *)((u8 *)(data_00c42554) + 0xEE)) == 2)) {
        cVar3 = func_005eba8c((void *)data_00c406c0, 3);
        if (cVar3 != 0) {
            if (cVar3 == 1) {
                (*(s32 *)((u8 *)(arg0) + 0xB0)) = func_002645e4(arg0, 0xFFFF, data_00b010bc, 1);
            } else if (cVar3 == 2) {
                (*(s32 *)((u8 *)(arg0) + 0xB0)) = func_002645e4(arg0, 0xFFFF, data_00b010c0, 1);
            } else if (cVar3 == 3) {
                (*(s32 *)((u8 *)(arg0) + 0xB0)) = func_002645e4(arg0, 0xFFFF, data_00b010c4, 1);
            }
        }
        cVar3 = func_005eba8c((void *)data_00c406c0, 0);
        if (cVar3 != 0) {
            if (cVar3 == 1) {
                (*(s32 *)((u8 *)(arg0) + 0xB4)) = func_002645e4(arg0, 0xFFFF, data_00b010c8, 1);
            } else if (cVar3 == 2) {
                (*(s32 *)((u8 *)(arg0) + 0xB4)) = func_002645e4(arg0, 0xFFFF, data_00b010cc, 1);
            } else if (cVar3 == 3) {
                (*(s32 *)((u8 *)(arg0) + 0xB4)) = func_002645e4(arg0, 0xFFFF, data_00b010d0, 1);
            }
        }
        cVar3 = func_005eba8c((void *)data_00c406c0, 2);
        if (cVar3 != 0) {
            if (cVar3 == 1) {
                (*(s32 *)((u8 *)(arg0) + 0xB8)) = func_002645e4(arg0, 0xFFFF, data_00b010d4, 1);
            } else if (cVar3 == 2) {
                (*(s32 *)((u8 *)(arg0) + 0xB8)) = func_002645e4(arg0, 0xFFFF, data_00b010d8, 1);
            } else if (cVar3 == 3) {
                (*(s32 *)((u8 *)(arg0) + 0xB8)) = func_002645e4(arg0, 0xFFFF, data_00b010dc, 1);
            }
        }
        uEffectCore_vf6(arg0);
        return;
    }
    (*(s32 (**)(u8 *))((u8 *)((*(void **)((u8 *)(arg0) + 0))) + 0x40))(arg0);
}
