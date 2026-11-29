#include "types.h"
#include "ptr.h"
typedef struct { s32 f[6]; } E24;
typedef struct { u8 pad[0x84]; P(E24 *) t; } S;
extern s32 data_00b02854[];
E24 *func_00893008(S *self, s32 k, s32 i)
{
    E24 **t = self->t;
    switch (k) {
    case 1: case 2: case 3: case 4: case 5: case 6: {
        u8 n = k - 1;
        E24 *b = t[n];
        if (b) {
            if (data_00b02854[n] <= i) i = 0;
            return &b[i];
        }
    }
    }
    return 0;
}
