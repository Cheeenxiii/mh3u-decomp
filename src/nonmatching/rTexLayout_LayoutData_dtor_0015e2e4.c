/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_0093a588(u8 *);
void func_0097e030(s32 arg0);
extern s32 data_00b6b934;

u8 *rTexLayout_LayoutData_dtor_0015e2e4(u8 *arg0) {
    s32 tmp;
    (*(s32 **)((u8 *)(arg0) + 0)) = &data_00b6b934;
    tmp = *(s32 *)((u8 *)(arg0) + 0x68);
    if (tmp != 0) {
        func_0097e030(tmp);
        (*(s32 *)((u8 *)(arg0) + 0x68)) = tmp;
    }
    func_0093a588(arg0 + 0x64);
    func_0093a588(arg0 + 4);
    return arg0;
}
