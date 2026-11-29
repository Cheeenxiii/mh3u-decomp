#include "types.h"
#include "ptr.h"

void func_00257054(u8 *arg0, s32 arg1, s32 arg2);
extern P(u8) data_00c3b9cc;
extern P(u8) data_00c42554;

void uGameCamera_initPlanes(u8 *arg0) {
    LD(f32, arg0, 0x34) = 16.0f;
    LD(f32, arg0, 0x30) = 750000.0f;
    LD(f32, arg0, 0x3C) = 50.0f;
    func_00257054(data_00c3b9cc, (s32) (LD(u8, data_00c42554, 0xED)), (s32) (LD(u8, data_00c42554, 0xEE)));
}
