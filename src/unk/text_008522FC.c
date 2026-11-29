#include "types.h"
#include "ptr.h"

typedef float f32;
typedef unsigned char u8;
typedef struct { u8 a[3]; u8 f3; u8 b[6]; u8 fa; } P;
typedef struct { char pad[0x1a48]; P(P) p; } S;
typedef struct { char pad[0x70]; f32 f70; } R;
extern P(void) data_00c1bff8;
extern R *func_00a33b50(void *, u8, u8);

s32 func_008522fc(s32 arg0, s32 arg1) {
    s32 var_r0;

    var_r0 = LD(s32, LDP(void, arg0 + 0x1800, 0x248), 0xA44);
    if (var_r0 != 0) {
        var_r0 = *(s32 *)((u8 *)var_r0 + (arg1 * 4));
        if (var_r0 != 0) {
            return 1;
        }
    }
    return var_r0;
}

f32 func_00852324(S *self)
{
    P *p = self->p;
    u8 a = p->f3;
    u8 b = p->fa;
    return func_00a33b50(data_00c1bff8, a, b)->f70;
}
