/* Not matching yet: equivalent code, a few instructions differ. */
/* name: updateButtonArrow */
#include "types.h"

void updateState_0054937c(void);
s32 func_00a2dd50(u8 *, s32, s32);
s32 func_00535ef8(u8 *, s32, s32);
s32 findEntryIndex_00a2dd74(u8 *, s32);
void uIDCockpitItem_setId(s32, s32, s32);
s32 * findItemById_00a2df8c(u8 *, s32);
void func_0043426c(u8 *);
void func_00434324(u8 *);
void func_00535938(u8 *);

void uIDPanelButtonArrow_vf58(u8 *arg0, s32 arg1) {
    s32 temp;

    updateState_0054937c();
    if (*(s32 *)(arg0 + 0x178) == 6) {
        if (arg1 == 0x56) {
            *(s32 *)(arg0 + 0x190) = func_00a2dd50(arg0, 0x2A, 1);
            *(s32 *)(arg0 + 0x290) = func_00535ef8(arg0, 0x29, 3);
            temp = findEntryIndex_00a2dd74(arg0, 9);
            *(s32 *)(arg0 + 0x2A8) = temp;
            if (temp != 0) {
                uIDCockpitItem_setId(temp, 0, 0);
            }
            *(s32 **)(arg0 + 0x2B8) = findItemById_00a2df8c(arg0, 0x19);
            *(s32 **)(arg0 + 0x2BC) = findItemById_00a2df8c(arg0, 0x15);
            *(s32 **)(arg0 + 0x2C0) = findItemById_00a2df8c(arg0, 0x16);
            *(s32 **)(arg0 + 0x2C4) = findItemById_00a2df8c(arg0, 0x17);
            *(u8 *)(arg0 + 0x294) = 0x13;
        } else if (arg1 == 0x57) {
            *(s32 *)(arg0 + 0x190) = func_00a2dd50(arg0, 0x2A, 1);
            *(s32 *)(arg0 + 0x290) = func_00535ef8(arg0, 0x29, 3);
            temp = findEntryIndex_00a2dd74(arg0, 9);
            *(s32 *)(arg0 + 0x2A8) = temp;
            if (temp != 0) {
                uIDCockpitItem_setId(temp, 0, 0);
            }
            *(s32 **)(arg0 + 0x2B8) = findItemById_00a2df8c(arg0, 0x19);
            *(s32 **)(arg0 + 0x2BC) = findItemById_00a2df8c(arg0, 0x15);
            *(s32 **)(arg0 + 0x2C0) = findItemById_00a2df8c(arg0, 0x16);
            *(s32 **)(arg0 + 0x2C4) = findItemById_00a2df8c(arg0, 0x17);
            *(u8 *)(arg0 + 0x294) = 0x14;
            if (*(s32 *)(arg0 + 0x190) != 0) {
                func_00535938(arg0);
            }
        } else if (arg1 == 0x58) {
            func_0043426c(arg0);
        } else if (arg1 == 0x59) {
            func_00434324(arg0);
        }
    } else if (*(s32 *)(arg0 + 0x178) == 8) {
        if (arg1 == 0xC || arg1 == 0x58) {
            func_0043426c(arg0);
        } else if (arg1 == 0xD || arg1 == 0x59) {
            func_00434324(arg0);
        }
    }
}
