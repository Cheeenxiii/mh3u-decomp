/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_008a62b4(u8 *, s32 *);
extern s32 data_00c7e9d0;
extern s32 data_00c7ed50;

void func_0091d3d0(u8 *arg0) {
    if ((*(u8 *)((u8 *)((*(void **)((u8 *)(arg0) + 0xD5C))) + 0x3D)) != 3) {
        func_008a62b4(arg0, &data_00c7e9d0);
        return;
    }
    func_008a62b4(arg0, &data_00c7ed50);
}
