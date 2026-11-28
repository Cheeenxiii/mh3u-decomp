/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void **MtDTI_allocator(s32 *);
s32 func_002c4b28();
extern s32 uStageKoware_KowareParam_DTI;

void uStageKoware_KowareParam_createInstance(void) {
    void **temp_r0;

    temp_r0 = MtDTI_allocator(&uStageKoware_KowareParam_DTI);
    if ((*(s32 (**)(void **, s32, s32, s32))((u8 *)(*temp_r0) + 0x24))(temp_r0, 0x80, 0x10, (*(s32 *)((u8 *)(&uStageKoware_KowareParam_DTI) + 0x1C))) != 0) {
        func_002c4b28();
    }
}
