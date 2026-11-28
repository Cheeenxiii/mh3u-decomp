/* Not matching yet: equivalent code, a few instructions differ. */
/* name: tryPlayActionSound */
#include "types.h"

typedef struct {
    u8 pad0[0xc8];
    u16 field_c8;
    u8 pad_ca[0xd0 - 0xca];
    s32 field_d0;
} Obj;

extern u8 DAT_00673010[];
extern s32 DAT_00673014;
extern s32 DAT_00673018;

extern void FUN_0033678c(s32, s32, void *, s32, void *, s32, s32, s32, s32);

void func_00672ea4(int *param_1, u32 param_2, int param_3)
{
    char *pcVar2;
    u8 bVar1;
    s32 local_18;
    s32 local_14;
    s32 local_10;
    s32 uStack_c;

    pcVar2 = (char *)param_1[0x357];
    if ((((*pcVar2 != '\0') && ((*(u16 *)(pcVar2 + 200) & 2) == 0)) &&
         (*(s32 *)(pcVar2 + 0xd0) != 0)) &&
        (bVar1 = DAT_00673010[param_2 & 0x7f], bVar1 != 0x22)) {
        if (bVar1 < 0x23) {
            if (bVar1 == 0x17) {
                return;
            }
            if (bVar1 < 0x18) {
                if (bVar1 == 0xd) {
                    return;
                }
                if (bVar1 < 0xe) {
                    if (bVar1 == 0 || bVar1 == 0xb) {
                        return;
                    }
                    if (bVar1 == 0xc) {
                        return;
                    }
                } else if (bVar1 == 0x14 || bVar1 == 0x15) {
                    return;
                }
            } else {
                switch (bVar1) {
                case 0x18:
                case 0x1d:
                case 0x1f:
                case 0x20:
                case 0x21:
                    goto switchD_00672f38_caseD_18;
                }
            }
        } else {
            switch (bVar1) {
            case 0x23:
            case 0x24:
            case 0x25:
            case 0x26:
            case 0x27:
            case 0x28:
            case 0x29:
            case 0x2b:
            case 0x30:
            case 0x31:
            case 0x33:
                goto switchD_00672f38_caseD_18;
            }
        }
        local_18 = DAT_00673014;
        local_14 = DAT_00673014;
        local_10 = DAT_00673014;
        uStack_c = DAT_00673018;
        FUN_0033678c(param_3 + 0x27, 0xb, param_1, 2, &local_18, 0, 1, 0, 0);
    }
switchD_00672f38_caseD_18:
    return;
}
