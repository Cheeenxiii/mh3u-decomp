/* Not matching yet: equivalent code, a few instructions differ. */
#include "game/uSoundZoneBase.h"

void **MtDTI_allocator(s32 *);
s32 func_00a44024(s32);
s32 removeEntry_005a44b8(s32, s32);
extern s32 data_00b57194;
extern s32 data_00ca8b90;
extern s32 uSoundZoneBase_DTI;

void uSoundZoneBase_dtor(uSoundZoneBase *this) {
    s32 temp_r1;
    void **temp_r0;

    temp_r1 = this->base.mUnitParam; /* placeholder */
    /* use raw offset 0x38 */
    {
        s32 v = *(s32 *)((u8 *)this + 0x38);
        temp_r1 = v;
    }
    *(s32 *)this = data_00b57194;
    if (temp_r1 != 0) {
        func_00a44024(temp_r1);
        *(s32 *)((u8 *)this + 0x38) = 0;
    }
    removeEntry_005a44b8(data_00ca8b90, *(s32 *)((u8 *)this + 0x30));
    temp_r0 = MtDTI_allocator(&uSoundZoneBase_DTI);
    (*(s32 (**)(void **, uSoundZoneBase *))((u8 *)(*temp_r0) + 0x2C))(temp_r0, this);
}
