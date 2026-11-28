#include "types.h"

s32 func_004f5548(u8 *);
s32 callDeleteFunc();
s32 removeNode_004f5458(s32 *, u8 *);
extern s32 data_00b70f88;
extern s32 data_00cb90b8;

void release_00af15c8(u8 *arg0) {
    (*(s32 **)((u8 *)(arg0) + 0)) = &data_00b70f88;
    removeNode_004f5458(&data_00cb90b8, arg0);
    if ((*(s32 *)((u8 *)(arg0) + 8)) != 0) {
        callDeleteFunc();
        (*(s32 *)((u8 *)(arg0) + 8)) = 0;
    }
    func_004f5548(arg0);
}
