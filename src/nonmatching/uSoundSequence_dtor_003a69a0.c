/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "game/uSoundSequence.h"

void **MtDTI_allocator(s32 *);
s32 func_0097e030(s32);
s32 lock_0010b740(u8 *);
s32 signal(u8 *);
s32 uFilter_dtor_00565098(u8 *);
s32 uSoundSequence_release(u8 *);
extern s32 data_00b57144;
extern s32 uSoundSequence_DTI;

/* uSoundSequence_dtor */
void uSoundSequence_dtor_003a69a0(u8 *arg0) {
    u32 var_r4;
    u32 var_r4_2;
    void **temp_r0_2;
    void **temp_r0_3;
    u8 *temp_r0;
    u8 *temp_r6;
    u8 *temp_r6_2;

    (*(s32 **)(arg0)) = &data_00b57144;
    temp_r0 = arg0 + 0x400 + 0x3C8;
    lock_0010b740(temp_r0);
    uSoundSequence_release(arg0);
    signal(temp_r0);
    var_r4 = 0;
    do {
        temp_r6 = arg0 + (var_r4 * 0x70);
        if ((*(s32 *)((u8 *)(temp_r6) + 0xFC)) != 0) {
            func_0097e030((*(s32 *)((u8 *)(temp_r6) + 0xFC)));
            (*(s32 *)((u8 *)(temp_r6) + 0xFC)) = 0;
        }
        var_r4 += 1;
    } while (var_r4 < 0x10U);
    temp_r0_2 = MtDTI_allocator(&uSoundSequence_DTI);
    (*(s32 (**)(void **, s32))((u8 *)(*temp_r0_2) + 0x2C))(temp_r0_2, (*(s32 *)((u8 *)(arg0) + 0x790)));
    temp_r0_3 = MtDTI_allocator(&uSoundSequence_DTI);
    (*(s32 (**)(void **, s32))((u8 *)(*temp_r0_3) + 0x2C))(temp_r0_3, (*(s32 *)((u8 *)(arg0) + 0x794)));
    if ((*(s32 *)((u8 *)(arg0) + 0x48)) != 0) {
        func_0097e030((*(s32 *)((u8 *)(arg0) + 0x48)));
        (*(s32 *)((u8 *)(arg0) + 0x48)) = 0;
    }
    var_r4_2 = 0;
    do {
        temp_r6_2 = arg0 + (var_r4_2 * 4);
        if ((*(s32 *)((u8 *)(temp_r6_2) + 0x4C)) != 0) {
            func_0097e030((*(s32 *)((u8 *)(temp_r6_2) + 0x4C)));
            (*(s32 *)((u8 *)(temp_r6_2) + 0x4C)) = 0;
        }
        var_r4_2 += 1;
    } while (var_r4_2 < 0x10U);
    (*(s32 *)((u8 *)(temp_r0) + 8)) = -1;
    (*(s32 *)((u8 *)(arg0) + 0x7C4)) = -1;
    uFilter_dtor_00565098(arg0);
}
