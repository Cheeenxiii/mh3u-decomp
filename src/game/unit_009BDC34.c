#include "types.h"

s32 uCharacter_dtor_0019b6fc(s32 **);
s32 func_0088daa8(s32, s32 **);
extern s32 uQuestNpc_vftable;
extern s32 data_00beb6d0;

void uQuestNpc_dtor_009bdc34(s32 **arg0) {
    *arg0 = &uQuestNpc_vftable;
    func_0088daa8(data_00beb6d0, arg0);
    uCharacter_dtor_0019b6fc(arg0);
}
