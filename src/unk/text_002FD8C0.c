#include "types.h"

s32 func_00535d70(u8 *, s32, s32);

void func_002fd8c0(u8 *arg0, s32 arg1) {
    (*(s32 *)((u8 *)(arg0) + 4)) = (s32) ((*(s32 *)((u8 *)(arg0) + 4)) | 0x4000);
    switch (arg1) {
    case 1:
        func_00535d70(arg0, (*(s32 *)((u8 *)(arg0) + 0x1FC)), 0);
        func_00535d70(arg0, (*(s32 *)((u8 *)(arg0) + 0x200)), 0);
        func_00535d70(arg0, (*(s32 *)((u8 *)(arg0) + 0x204)), 1);
        func_00535d70(arg0, (*(s32 *)((u8 *)(arg0) + 0x208)), 1);
        func_00535d70(arg0, (*(s32 *)((u8 *)(arg0) + 0x1EC)), 0);
        func_00535d70(arg0, (*(s32 *)((u8 *)(arg0) + 0x1F0)), 1);
        func_00535d70(arg0, (*(s32 *)((u8 *)(arg0) + 0x1F4)), 1);
        func_00535d70(arg0, (*(s32 *)((u8 *)(arg0) + 0x1F8)), 1);
        return;
    case 0:
        func_00535d70(arg0, (*(s32 *)((u8 *)(arg0) + 0x1FC)), 1);
        func_00535d70(arg0, (*(s32 *)((u8 *)(arg0) + 0x200)), 1);
        func_00535d70(arg0, (*(s32 *)((u8 *)(arg0) + 0x204)), 0);
        func_00535d70(arg0, (*(s32 *)((u8 *)(arg0) + 0x208)), 0);
        func_00535d70(arg0, (*(s32 *)((u8 *)(arg0) + 0x1EC)), 1);
        func_00535d70(arg0, (*(s32 *)((u8 *)(arg0) + 0x1F0)), 0);
        func_00535d70(arg0, (*(s32 *)((u8 *)(arg0) + 0x1F4)), 0);
        func_00535d70(arg0, (*(s32 *)((u8 *)(arg0) + 0x1F8)), 0);
        return;
    }
}
