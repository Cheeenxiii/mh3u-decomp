#include "types.h"

s32 uCharacter_vf10(s32);
s32 isFlagSet_0085ab14();

void uLobbyNpc_vf10(s32 arg0) {
    if (isFlagSet_0085ab14() == 0) {
        uCharacter_vf10(arg0);
    }
}
