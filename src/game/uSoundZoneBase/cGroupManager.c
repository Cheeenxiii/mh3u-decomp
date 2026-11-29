/* name: destroyGroupManager */
#include "types.h"
#include "ptr.h"
#include "game/uSoundZoneBase/cGroupManager.h"

void **MtDTI_allocator(s32 *);
void func_00a44024(s32);
extern s32 data_00b6e518;
extern s32 data_00cba130;

typedef s32 VFnB(void **, u8 *);
void uSoundZoneBase_cGroupManager_dtor(u8 *arg0) {
    void **temp_r0;
    s32 temp_r1;

    temp_r1 = (s32)&data_00b6e518;
    (*(s32 *)(arg0 + 8)) = (*(s32 *)(arg0 + 8));
    (*(s32 **)arg0) = (s32 *)temp_r1;
    if ((*(s32 *)(arg0 + 8)) != 0) {
        func_00a44024(*(s32 *)(arg0 + 8));
        (*(s32 *)(arg0 + 8)) = 0;
    }
    temp_r0 = MtDTI_allocator(&data_00cba130);
    VCALL(temp_r0, 0xB, VFnB)(temp_r0, arg0);
}
