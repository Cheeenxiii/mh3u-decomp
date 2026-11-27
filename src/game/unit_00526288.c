#include "types.h"

s32 func_00521124(void **, s32);

void func_00526288(void **arg0) {
    (*(s32 (**)(void **))((u8 *)(*arg0) + 0x78))(arg0);
    (*(s32 (**)(void **))((u8 *)(*arg0) + 0x7C))(arg0);
    func_00521124(arg0, 0x66);
    func_00521124(arg0, 0x2E);
    func_00521124(arg0, 7);
    func_00521124(arg0, 0x8E);
    func_00521124(arg0, 0x2F);
    func_00521124(arg0, 0x31);
    func_00521124(arg0, 0x8A);
    func_00521124(arg0, 0x9C);
}
