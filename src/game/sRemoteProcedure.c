#include "types.h"

void sRemoteProcedure_vf6(void **arg0) {
    (*(s32 (**)(void **))((u8 *)(*arg0) + 0x30))(arg0);
    (*(s32 (**)(void **))((u8 *)(*arg0) + 0x2C))(arg0);
}
