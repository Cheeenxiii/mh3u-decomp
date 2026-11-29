#include "types.h"
#include "ptr.h"

s32 func_002d2308(s32, s32, s32, s32);
typedef unsigned char u8; typedef int s32; typedef unsigned int u32; typedef float f32;
typedef struct { u8 pad[0xee]; u8 fee; } G;
typedef struct { s32 f0; f32 f4; } Self;
typedef struct { u8 buf[0x1c]; f32 d; } R;
extern P(G) data_00c42554;
extern P(void) data_00c40648;
extern u8 func_00a345ec(G *);
extern s32 func_0095b9a0(void *, Self *, u8, R *, f32 *, s32, s32, f32 *, f32 *);
s32 func_002d2174(s32, s32, s32, s32);

void func_002d2068(s32 arg0, s32 arg1) {
    func_002d2308(arg0, 8, arg1, 0);
}

s32 func_002d2078(Self *self) {
    f32 a; R r; f32 b, c;
    if (func_00a345ec(data_00c42554)) {
        a = 0.0f; b = 0.0f; c = 0.0f; r.d = 0.0f;
        if (self->f4 > 0.0f) {
        } else {
            if (func_0095b9a0(data_00c40648, self, data_00c42554->fee, &r, &a, 1, 0, &b, &c)) return 1;
        }
    }
    return 0;
}

void func_002d2114(s32 arg0) {
    func_002d2174(0x3A, 0x3A, arg0, 0);
}

void func_002d2128(s32 arg0) {
    func_002d2174(0x38, 0x38, arg0, 0);
}
