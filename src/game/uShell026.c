#include "types.h"

s32 func_009888d4(s32, u8 *);
s32 func_009edf30(u8 *);
s32 func_009ee03c(u8 *);
extern s32 data_00c404a0;

void uShell026_vf10(u8 *arg0) {
    u8 temp_r0;

    temp_r0 = (*(u8 *)((u8 *)((*(void **)((u8 *)(arg0) + 0x30))) + 4));
    switch (temp_r0) {
    case 2:
        func_009edf30(arg0);
        break;
    case 1:
        func_009ee03c(arg0);
        break;
    }
    func_009888d4(data_00c404a0, (u8 *)(*(void **)((u8 *)(arg0) + 0x30)) + 0xA8);
}
