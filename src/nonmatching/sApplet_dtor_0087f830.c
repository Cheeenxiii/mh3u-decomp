/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "game/sApplet.h"

s32 cSystem_dtor(s32);
s32 func_00874cec(u8 *);
void func_008745d4(u32 *);
void nApplet_ErrorMessage_vf0(u8 *);
void nApplet_HomeButton_clearFlag(u32 *);
s32 nApplet_HomeButton_vf0(s32);
s32 nApplet_Sleep_cancel(u8 *);
void *nApplet_Sleep_vf0(void *);
u8 *nApplet_SoftwareKeyboard_vf0(u8 *);
extern s32 data_00b67ec8;
extern s32 data_00c9f398;

/* name: destroy */
void sApplet_dtor_0087f830(sApplet *this) {
    void **temp_r0;
    u8 *temp_r5;

    *(u32 *)this = (u32)&data_00b67ec8;
    temp_r0 = *(void ***)((u8 *)this + 0x1510);
    if (temp_r0 != NULL) {
        (*(s32 (**)())((u8 *)*temp_r0 + 4))();
        *(void ***)((u8 *)this + 0x1510) = NULL;
    }
    func_00874cec((u8 *)this + 0x10b0);
    nApplet_Sleep_cancel((u8 *)this + 0x18);
    nApplet_HomeButton_clearFlag((u32 *)((u8 *)this + 0x40));
    func_008745d4((u32 *)((u8 *)this + 0x100));
    data_00c9f398 = 0;
    temp_r5 = nApplet_SoftwareKeyboard_vf0((u8 *)this + 0x10b0);
    nApplet_ErrorMessage_vf0(temp_r5 - 0xfb0);
    temp_r5 = nApplet_Sleep_vf0((void *)(nApplet_HomeButton_vf0((s32)(temp_r5 - 0xc0)) - 0x28));
    cSystem_dtor((s32)(temp_r5 - 0x18));
}
