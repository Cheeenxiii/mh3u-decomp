#include "types.h"

typedef struct {
    s32 sp0;
    s32 sp4;
} Args;

void func_00434664(void **arg0, Args *arg1) {
    Args a;

    a = *arg1;
    (*(s32 (**)(void **, Args *))((u8 *)(*arg0) + 0x12C))(arg0, &a);
}
