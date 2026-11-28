/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

typedef struct {
    u8 pad0[8];
    f32 unk8;
    u8 padC[5];
    u8 unk11;
    u8 pad12[0xE];
    s32 unk20;
} S;

extern f32 lbl_009600A0;
extern f32 lbl_009600A4;
extern f32 lbl_009600A8;
extern f32 lbl_009600AC;

void func_00A46360(f32);
void func_004FF510(s32);
void func_004FF488(s32, s32);

void func_00960034(S *r0, f32 s0)
{
    f32 s1;

    s1 = r0->unk8;
    if (s1 == s0)
        return;

    r0->unk8 = s0;
    if (r0->unk11 != 0) {
        if (lbl_009600A0 <= s0) {
            s0 = lbl_009600A4;
        } else {
            s0 = s0 * lbl_009600A8;
            func_00A46360(s0);
        }
    }
    func_004FF510((s8)r0->unk20);
    func_004FF488((s8)r0->unk20, 1);
}
