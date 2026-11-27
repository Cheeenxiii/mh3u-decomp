#include "types.h"

s32 func_00977078(void **);

void func_003a2520(void **arg0) {
    (*(s32 (**)(void **, s32))((u8 *)(*arg0) + 0x70))(arg0, 1);
    func_00977078(arg0);
}
