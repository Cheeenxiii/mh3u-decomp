/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

typedef struct {
    u8 pad0[0xe3c];
    u8 unk_e3c;
} UnkStruct;

void addMoveVector(void)
{
    f32 *r0;
    UnkStruct *r1;
    f32 *r2;
    f32 *r3;
    f32 s0;
    f32 s1;
    f32 s2;
    f32 s3;
    f32 s4;

    r0 = *(f32 **)0;
    r2 = *(f32 **)0;
    r3 = *(f32 **)0;
    r1 = *(UnkStruct **)0;

    s4 = r2[0];
    s2 = r0[0];
    s3 = r0[1];
    s1 = r0[2];
    s0 = s2 * s2;
    s2 = s4 + s2;
    s0 = s0 + s3 * s3;
    r2[0] = s2;
    if (r1->unk_e3c == 1 || r1->unk_e3c == 2) {
        s2 = r0[1];
        s1 = r2[1];
        s1 = s1 + s2;
        r2[1] = s1;
        s2 = r0[2];
        s1 = r2[2];
        s1 = s1 + s2;
        r2[2] = s1;
    }
    s0 = s0 + s1 * s1;
    s1 = r3[0];
    if (s1 >= s0) {
        s0 = s1;
    }
    r3[0] = s0;
}
