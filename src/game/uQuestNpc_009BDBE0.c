#include "types.h"
#include "ptr.h"

void **MtDTI_allocator(s32 *);
s32 uCharacter_dtor_0019b6fc(s32 **);
s32 setMessage_0088daa8(s32, s32 **);
extern s32 uQuestNpc_vftable;
extern s32 data_00beb6d0;
extern s32 uQuestNpc_DTI;

typedef s32 VFnB(void **, s32);
void uQuestNpc_dtor(s32 **arg0) {
    s32 temp_r4;
    void **temp_r0;

    *arg0 = &uQuestNpc_vftable;
    setMessage_0088daa8(data_00beb6d0, arg0);
    temp_r4 = uCharacter_dtor_0019b6fc(arg0);
    temp_r0 = MtDTI_allocator(&uQuestNpc_DTI);
    VCALL(temp_r0, 0xB, VFnB)(temp_r0, temp_r4);
}

void uQuestNpc_dtor_009bdc34(s32 **arg0) {
    *arg0 = &uQuestNpc_vftable;
    setMessage_0088daa8(data_00beb6d0, arg0);
    uCharacter_dtor_0019b6fc(arg0);
}
