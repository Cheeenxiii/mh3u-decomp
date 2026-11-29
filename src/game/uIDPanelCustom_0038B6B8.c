#include "types.h"

void func_00526dc0();
extern s32 data_00c406a0;
extern s32 data_00c72b48;
extern s32 data_00c72b58;

void func_0038b6b8(u8 *arg0, u8 arg1) {
    if ((*(u8 *)((u8 *)(arg0) + 0xA62)) == 0) {
        switch (arg1) {
        case 2:
            (*(u8 *)((u8 *)(arg0) + 0xA62)) = arg1;
            func_00526dc0(data_00c406a0, (s32) &data_00c72b58, 0x1A, 1, /* extra? */ 0x1C000);
            break;
        case 1:
            (*(u8 *)((u8 *)(arg0) + 0xA62)) = arg1;
            func_00526dc0(data_00c406a0, (s32) &data_00c72b48, 1, 1, /* extra? */ 0x1C000);
            return;
        }
    }
}
