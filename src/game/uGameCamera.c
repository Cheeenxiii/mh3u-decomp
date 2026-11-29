#include "types.h"

void func_00257054(u8 *arg0, s32 arg1, s32 arg2);
extern u8 *data_00c3b9cc;
extern u8 *data_00c42554;

void uGameCamera_initPlanes(u8 *arg0) {
    (*(f32 *)((u8 *)(arg0) + 0x34)) = 16.0f;
    (*(f32 *)((u8 *)(arg0) + 0x30)) = 750000.0f;
    (*(f32 *)((u8 *)(arg0) + 0x3C)) = 50.0f;
    func_00257054(data_00c3b9cc, (s32) (*(u8 *)((u8 *)(data_00c42554) + 0xED)), (s32) (*(u8 *)((u8 *)(data_00c42554) + 0xEE)));
}
