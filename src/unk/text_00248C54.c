#include "types.h"

s32 func_0091d170(s32);
extern u8 *data_00c3b978;

s32 func_00248c54(u8 *arg0) {
    if ((*(u8 *)((u8 *)(data_00c3b978) + 0x28)) != 2) {
        return 1;
    }
    return func_0091d170((*(s32 *)((u8 *)(arg0) + 4)));
}
