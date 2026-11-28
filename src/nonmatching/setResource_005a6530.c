/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 clearItems_005a54f8(u8 *);
s32 func_005a65c8();

s32 setResource_005a6530(u8 *arg0, void **arg1) {
    if (arg1 == NULL) {
        return 0x40;
    }
    func_005a65c8();
    (*(void ***)((u8 *)(arg0) + 0x1C)) = arg1;
    if ((*(s32 (**)(void **))((u8 *)(*arg1) + 0xC))(arg1) == 0) {
        return 0x41;
    }
    (*(s8 *)((u8 *)(arg0) + 0x2F)) = (*(s8 (**)())((u8 *)(*(*(void ***)((u8 *)(arg0) + 0x1C))) + 4))();
    clearItems_005a54f8(arg0);
    return 0;
}
