/* Not matching yet: equivalent code, a few instructions differ. */
/* name: updateInfo */
#include "types.h"
#include "game/uIDCommonInfoDialog.h"

extern void setFlags_00535d70(void *this, s32 a, s32 b);
extern void *func_009559d8(void *a);
extern void uIDCommonInfoDialog_openDialog(void *this, void *a);
extern void uIDCommonInfoDialog_calcDistanceToCamera(void *this, s32 a);
extern s32 func_0058e3fc(void *a);
extern void func_00535c34(void *this, s32 a, s32 b, s32 c);
extern void func_0042bf0c(void *this);
extern u32 func_0095545c(void *a);
extern void *findItemByType(void *a, u32 b);

extern void **DAT_0042b914;
extern void **DAT_0042b918;

void uIDCommonInfoDialog_vf59(uIDCommonInfoDialog *this)
{
    void *pcVar4;
    u32 uVar5;

    setFlags_00535d70(this, *(s32 *)&((u8 *)this)[0x20c], 0);
    setFlags_00535d70(this, *(s32 *)&((u8 *)this)[0x218], 1);
    setFlags_00535d70(this, *(s32 *)&((u8 *)this)[0x21c], 0);
    *(u32 *)&((u8 *)this)[0x4] &= 0xffffbfff;
    *(u32 *)&((u8 *)this)[0x188] &= 0xfffffff7;
    pcVar4 = func_009559d8(*DAT_0042b914);
    if (pcVar4 == 0) {
        ((u8 *)this)[0x22c] = 0;
        *(u32 *)&((u8 *)this)[0x15c] = *(u32 *)&((u8 *)this)[0x230];
        func_00535c34(this, *(s32 *)&((u8 *)this)[0x228], 0, 0);
        if (*(u8 *)((u8 *)*DAT_0042b918 + 0x191) == 1) {
            func_0042bf0c(this);
            uIDCommonInfoDialog_calcDistanceToCamera(this, 0);
        }
        uVar5 = func_0095545c(*DAT_0042b914);
        pcVar4 = findItemByType(*DAT_0042b914, uVar5 & 0xff);
        if (pcVar4 != 0) {
            uIDCommonInfoDialog_openDialog(this, pcVar4);
            uIDCommonInfoDialog_calcDistanceToCamera(this, 0);
        }
    }
    else {
        ((u8 *)this)[0x22c] = 1;
        *(u32 *)&((u8 *)this)[0x15c] = 0x29000;
        *(u32 *)&((u8 *)this)[0x188] |= 8;
        uIDCommonInfoDialog_openDialog(this, pcVar4);
        uIDCommonInfoDialog_calcDistanceToCamera(this, 1);
        if (func_0058e3fc(*DAT_0042b918)) {
            *(u32 *)&((u8 *)this)[0x4] &= 0xffffbfff;
        }
    }
}
