/* Not matching yet: equivalent code, a few instructions differ. */
/* name: destroyGrass2 */
#include "types.h"
#include "game/rGrass2.h"

void **MtDTI_allocator(s32 *);
void cResource_dtor_0097e108(u8 *);
s32 func_0010ffb0(s32, s32 *);
void func_0097e030(s32);
extern s32 data_00b67e44;
extern s32 rGrass2_DTI;
extern s32 release_0087d5c8;

void rGrass2_dtor(u8 *arg0) {
    s32 temp_r4;
    s32 temp_r4_2;
    u32 var_r4;
    s32 *settings;
    s32 *setting;
    void **temp_r0;
    void **temp_r0_2;

    *(s32 **)arg0 = &data_00b67e44;
    if (*(s32 *)(arg0 + 0x8C) != 0) {
        temp_r4 = func_0010ffb0(*(s32 *)(arg0 + 0x8C), &release_0087d5c8);
        temp_r0 = MtDTI_allocator(&rGrass2_DTI);
        (*(s32 (**)(void **, s32))((u8 *)*temp_r0 + 0x2C))(temp_r0, temp_r4);
        *(s32 *)(arg0 + 0x8C) = 0;
    }

    settings = (s32 *)(arg0 + 0xB8);
    var_r4 = 0;
    do {
        setting = settings + var_r4;
        if (*setting != 0) {
            func_0097e030(*setting);
            *setting = 0;
        }
        var_r4 += 1;
    } while (var_r4 < 3U);

    temp_r4_2 = ((s32 (*)(u8 *))cResource_dtor_0097e108)(arg0);
    temp_r0_2 = MtDTI_allocator(&rGrass2_DTI);
    (*(s32 (**)(void **, s32))((u8 *)*temp_r0_2 + 0x2C))(temp_r0_2, temp_r4_2);
}
