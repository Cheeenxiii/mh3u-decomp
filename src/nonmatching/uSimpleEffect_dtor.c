/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void **MtDTI_allocator(s32 *);
s32 func_0097e030();
s32 uBaseEffect_dtor_0025db20(u8 *);
extern s32 data_00b54b28;
extern s32 data_00d950f8;

void uSimpleEffect_dtor(u8 *arg0) {
    s32 temp_r4_2;
    void **temp_r0;
    u8 *temp_r4;
    u8 *var_r0;

    (*(s32 **)((u8 *)(arg0) + 0)) = &data_00b54b28;
    var_r0 = (*(void **)((u8 *)(arg0) + 0x1A0));
    if (var_r0 != NULL) {
        do {
            temp_r4 = (*(void **)((u8 *)(var_r0) + 0x1C));
            if (var_r0 != NULL) {
                (*(s32 (**)())((u8 *)((*(void **)((u8 *)(var_r0) + 0))) + 4))();
            }
            var_r0 = temp_r4;
        } while (var_r0 != NULL);
    }
    (*(void **)((u8 *)(arg0) + 0x1A0)) = NULL;
    (*(s32 *)((u8 *)(arg0) + 0x1A4)) = 0;
    (*(s32 *)((u8 *)(arg0) + 0x1D0)) = 0;
    if ((*(s32 *)((u8 *)(arg0) + 0x1AC)) != 0) {
        func_0097e030();
        (*(s32 *)((u8 *)(arg0) + 0x1AC)) = 0;
    }
    temp_r4_2 = uBaseEffect_dtor_0025db20(arg0);
    temp_r0 = MtDTI_allocator(&data_00d950f8);
    (*(s32 (**)(void **, s32))((u8 *)(*temp_r0) + 0x2C))(temp_r0, temp_r4_2);
}
