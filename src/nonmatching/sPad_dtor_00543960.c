/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "game/sPad.h"

s32 MtThread_vf0(u8 *);
s32 cSystem_dtor(s32);
s32 forEachReverse(s32, s32 *, s32, s32);
s32 func_00105dc4(u8 *);
s32 func_004eb134(u8 *);
s32 func_004ed59c();
s32 func_004ed670();
s32 uMovie_Player_AsyncReader_release(u8 *);
s32 uMovie_Player_AsyncReader_release_0010a724(u8 *);
extern s32 data_00b63424;
extern s32 data_00b71fc4;
extern s32 data_00ca8960;
extern s32 data_00d69b08;
extern s32 func_00543224;

void sPad_dtor_00543960(u8 *arg0) {
    s32 temp_r0_3;
    void **temp_r0;
    void **temp_r0_2;
    u8 *temp_r5;
    u8 *temp_r5_2;
    u8 *temp_r5_3;

    temp_r0 = (*(void ***)((u8 *)(arg0) + 0x218));
    (*(s32 **)((u8 *)(arg0) + 0)) = &data_00b63424;
    if (temp_r0 != NULL) {
        (*(s32 (**)())((u8 *)(*temp_r0) + 4))();
        (*(void ***)((u8 *)(arg0) + 0x218)) = NULL;
    }
    temp_r0_2 = (*(void ***)((u8 *)(arg0) + 0x21C));
    if (temp_r0_2 != NULL) {
        (*(s32 (**)())((u8 *)(*temp_r0_2) + 4))();
        (*(void ***)((u8 *)(arg0) + 0x21C)) = NULL;
    }
    temp_r5 = arg0 + 0xD8;
    if ((*(u8 *)((u8 *)(arg0) + 0x156)) == 0) {
        uMovie_Player_AsyncReader_release(temp_r5);
        if (((*(u8 *)((u8 *)(temp_r5) + 0x7D)) == 0) && ((*(u8 *)((u8 *)(temp_r5) + 0x7C)) == 0)) {

        } else {
            (*(u8 *)((u8 *)(temp_r5) + 0x7D)) = 0U;
            (*(u8 *)((u8 *)(temp_r5) + 0x7C)) = 0U;
            func_004ed59c();
        }
        uMovie_Player_AsyncReader_release_0010a724(temp_r5);
        (*(s8 *)((u8 *)(temp_r5) + 0x7E)) = 1;
        func_00105dc4(temp_r5 + 0x78);
    }
    func_004ed670();
    if ((*(s32 *)((u8 *)(arg0) + 0x200)) != 0) {
        (*(s32 (**)())((u8 *)(*(*(void ***)((u8 *)(&data_00d69b08) + 0x14))) + 0x2C))();
        (*(s32 *)((u8 *)(arg0) + 0x200)) = 0;
    }
    data_00ca8960 = 0;
    temp_r5_2 = (u8 *)func_004eb134(arg0 + 0x158) - 0x158;
    temp_r5_3 = temp_r5_2 + 0xD8;
    (*(s32 **)((u8 *)(temp_r5_2) + 0xD8)) = &data_00b71fc4;
    if ((*(u8 *)((u8 *)(temp_r5_3) + 0x7E)) == 0) {
        uMovie_Player_AsyncReader_release(temp_r5_3);
        if (((*(u8 *)((u8 *)(temp_r5_3) + 0x7D)) == 0) && ((*(u8 *)((u8 *)(temp_r5_3) + 0x7C)) == 0)) {

        } else {
            (*(u8 *)((u8 *)(temp_r5_3) + 0x7D)) = 0U;
            (*(u8 *)((u8 *)(temp_r5_3) + 0x7C)) = 0U;
            func_004ed59c();
        }
        uMovie_Player_AsyncReader_release_0010a724(temp_r5_3);
        (*(u8 *)((u8 *)(temp_r5_3) + 0x7E)) = 1U;
        func_00105dc4(temp_r5_3 + 0x78);
    }
    temp_r0_3 = MtThread_vf0(temp_r5_3);
    forEachReverse(temp_r0_3 - 0xAC, &func_00543224, 0x90, 1);
    cSystem_dtor(temp_r0_3 - 0xD8);
}
