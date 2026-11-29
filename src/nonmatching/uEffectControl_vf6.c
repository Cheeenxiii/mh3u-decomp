/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_001988c4();
s32 setFlag40000(u8 *, s32);
s32 uEffectControl_calcPos(u8 *);
s32 uGeometry2Collider_cNodeGeometryInfo_vf6(u8 *);

void uEffectControl_vf6(u8 *arg0) {
    s32 temp_r0_4;
    s32 temp_r0_6;
    s32 temp_r1;
    s32 var_r0;
    u8 temp_r0_5;
    u8 *temp_r0;
    u8 *temp_r0_2;
    u8 *temp_r0_3;
    u8 *temp_r1_2;

    if (!((*(s32 *)((u8 *)(arg0) + 0x210)) & 2)) {
        temp_r0 = (*(void **)((u8 *)(arg0) + 0x21C));
        if (temp_r0 != NULL) {
            temp_r1 = (*(s32 *)((u8 *)(temp_r0) + 4)) & 7;
            if ((temp_r1 != 2) && (temp_r1 != 1)) {
                /* Duplicate return node #20. Try simplifying control flow for better match */
                (*(s32 (**)(u8 *))((u8 *)((*(void **)((u8 *)(arg0) + 0))) + 0x40))(arg0);
                return;
            }
            temp_r0_2 = (*(u8 *(**)())((u8 *)((*(void **)((u8 *)(temp_r0) + 0))) + 0x88))();
            if ((temp_r0_2 != NULL) && ((*(u8 *)((u8 *)(temp_r0_2) + 7)) != 0)) {
                (*(s32 *)((u8 *)(arg0) + 0x2C0)) = (s32) ((*(s32 *)((u8 *)(arg0) + 0x2C0)) | 0x100);
            }
            goto block_17;
        }
        temp_r0_3 = (*(void **)((u8 *)(arg0) + 0x220));
        if (temp_r0_3 != NULL) {
            temp_r0_4 = (*(s32 *)((u8 *)(temp_r0_3) + 4)) & 7;
            if ((temp_r0_4 != 2) && (temp_r0_4 != 1)) {
                /* Duplicate return node #20. Try simplifying control flow for better match */
                (*(s32 (**)(u8 *))((u8 *)((*(void **)((u8 *)(arg0) + 0))) + 0x40))(arg0);
                return;
            }
            goto block_17;
        }
block_17:
        if (uEffectControl_calcPos(arg0) != 0) {
            if ((*(u8 *)((u8 *)(arg0) + 0x2BC)) != 0) {

            } else {
                setFlag40000(arg0, 1);
            }
            temp_r1_2 = (*(void **)((u8 *)(arg0) + 0x21C));
            if ((temp_r1_2 == NULL) && ((*(void **)((u8 *)(arg0) + 0x220)) == NULL)) {

            } else {
                temp_r0_5 = (*(u8 *)((u8 *)(arg0) + 0x2BD));
                if (temp_r0_5 != 3) {
                    if ((temp_r0_5 == 2) || ((*(s32 *)((u8 *)(arg0) + 0x304)) = (s32) ((*(s32 *)((u8 *)(arg0) + 0x304)) | 1), (temp_r0_5 != 1))) {
                        (*(s32 *)((u8 *)(arg0) + 0x304)) = (s32) ((*(s32 *)((u8 *)(arg0) + 0x304)) | 2);
                    }
                    temp_r0_6 = (*(s32 *)((u8 *)(arg0) + 0x2C0));
                    if (!(temp_r0_6 & 4)) {
                        (*(s32 *)((u8 *)(arg0) + 0x304)) = (s32) ((*(s32 *)((u8 *)(arg0) + 0x304)) | 4);
                    }
                    if (temp_r0_6 & 1) {
                        (*(s32 *)((u8 *)(arg0) + 0x304)) = (s32) ((*(s32 *)((u8 *)(arg0) + 0x304)) | 0x10);
                    }
                    if (temp_r0_6 & 2) {
                        (*(s32 *)((u8 *)(arg0) + 0x304)) = (s32) ((*(s32 *)((u8 *)(arg0) + 0x304)) | 0x20);
                    }
                    if (temp_r0_6 & 8) {
                        (*(s32 *)((u8 *)(arg0) + 0x304)) = (s32) ((*(s32 *)((u8 *)(arg0) + 0x304)) | 0x40);
                    }
                    if (temp_r0_6 & 0x10) {
                        (*(s32 *)((u8 *)(arg0) + 0x304)) = (s32) ((*(s32 *)((u8 *)(arg0) + 0x304)) | 0x80);
                    }
                    if (temp_r0_6 & 0x20) {
                        (*(s32 *)((u8 *)(arg0) + 0x304)) = (s32) ((*(s32 *)((u8 *)(arg0) + 0x304)) | 0x100);
                    }
                    if (temp_r0_6 & 0x40) {
                        (*(s32 *)((u8 *)(arg0) + 0x304)) = (s32) ((*(s32 *)((u8 *)(arg0) + 0x304)) | 0x200);
                    }
                    if (temp_r0_6 & 0x10000) {
                        (*(s32 *)((u8 *)(arg0) + 0x304)) = (s32) ((*(s32 *)((u8 *)(arg0) + 0x304)) | 0x400);
                    }
                    if (temp_r0_6 & 0x20000) {
                        (*(s32 *)((u8 *)(arg0) + 0x304)) = (s32) ((*(s32 *)((u8 *)(arg0) + 0x304)) | 0x800);
                    }
                    var_r0 = (*(s32 *)((u8 *)(arg0) + 0x304));
                    if (temp_r0_6 & 0x40000) {
                        var_r0 |= 0x1000;
                        (*(s32 *)((u8 *)(arg0) + 0x304)) = var_r0;
                    }
                    if (!(var_r0 & 0x1800)) {
                        (*(u16 *)((u8 *)(arg0) + 0x2FC)) = (u16) ((*(u16 *)((u8 *)(arg0) + 0x2FC)) | 0x8000);
                    }
                } else if (temp_r1_2 != NULL) {
                    (*(s32 (**)(u8 *, u8 *, s32))((u8 *)((*(void **)((u8 *)(arg0) + 0))) + 0x48))(arg0, temp_r1_2, -1);
                }
            }
            if (((*(s32 *)((u8 *)(arg0) + 0x2C0)) & 0x80) && ((*(void **)((u8 *)(arg0) + 0x21C)) != NULL)) {
                (*(s32 *)((u8 *)(arg0) + 0x33C)) = func_001988c4();
            }
            uGeometry2Collider_cNodeGeometryInfo_vf6(arg0);
            return;
        }
        /* Duplicate return node #20. Try simplifying control flow for better match */
        (*(s32 (**)(u8 *))((u8 *)((*(void **)((u8 *)(arg0) + 0))) + 0x40))(arg0);
        return;
    }
    (*(s32 (**)(u8 *))((u8 *)((*(void **)((u8 *)(arg0) + 0))) + 0x40))(arg0);
}
