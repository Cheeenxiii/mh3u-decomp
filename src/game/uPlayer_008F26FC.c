#include "types.h"
#include "ptr.h"
typedef struct { u8 b[16]; } It;
typedef struct { u8 pad[0x2f0]; It f2f0[6]; u8 pad2[0x3b0 - 0x350]; u8 f3b0[4]; } D;
typedef struct { u8 pad[0xd5c]; P(D) d; } S;
typedef struct { u8 pad[8]; s8 f8, f9, fa, fb, fc; } E;
extern P(void) data_00c40738;
extern s16 uPlayer_getUserParamValue(S *, u32, s32, void *, void *, s32);
extern E *func_00892ffc(void *, It *);
extern s32 func_008943fc(void *, It *);
s16 func_008f26fc(S *self, u32 k, s32 a, s32 b)
{
    s16 r = 0;
    s32 tmp[2];
    s32 i;
    switch (k) {
    case 6: case 7: case 8: case 9: case 10: case 11: case 12: case 13: case 14: case 15: case 16: case 17:
        r = uPlayer_getUserParamValue(self, k, a, self->d->f3b0, tmp, b);
        break;
    case 0:
        r = uPlayer_getUserParamValue(self, k, a, self->d->f3b0, tmp, b);
    case 1: case 2: case 3: case 4: case 5:
        for (i = 0; i < 6; i++) {
            E *e = func_00892ffc(data_00c40738, &self->d->f2f0[i]);
            if (e) {
                switch (k) {
                case 0: r += func_008943fc(data_00c40738, &self->d->f2f0[i]); break;
                case 1: r += e->f8; break;
                case 2: r += e->f9; break;
                case 3: r += e->fa; break;
                case 4: r += e->fc; break;
                case 5: r += e->fb; break;
                }
            }
        }
        break;
    }
    return r;
}
