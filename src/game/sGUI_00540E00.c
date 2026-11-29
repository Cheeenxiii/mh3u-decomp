#include "types.h"

s32 func_00540e00(void **arg0, s32 arg1) {
    return (*(s32 (**)(void **, s32))((u8 *)(*arg0) + 0x50))(arg0, arg1);
}
