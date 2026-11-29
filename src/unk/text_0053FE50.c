#include "types.h"
#include "ptr.h"

f32 func_00a2b9c0();
extern s32 data_00ca8914;

f32 func_0053fe50(u8 *arg0) {
    if (!(LD(s32, arg0, 0x74) & 0x10000)) {
        LD(f32, arg0, 0x78) = func_00a2b9c0(data_00ca8914 + 0xC00 + 0x12C);
        LD(s32, arg0, 0x74) = (s32) (LD(s32, arg0, 0x74) | 0x10000);
    }
    return (LD(f32, arg0, 0x78));
}
