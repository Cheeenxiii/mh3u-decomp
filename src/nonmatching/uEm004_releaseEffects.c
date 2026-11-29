/* Not matching yet: equivalent code, a few instructions differ. */
#include "game/uEm004.h"
#include "types.h"

s32 func_00545408(s32, s32);
s32 func_00547dac(s32);
extern s32 data_00c40768;

/* releaseEffects */
void uEm004_releaseEffects(uEm004 *this) {
    s32 **pp = (s32 **)((u8 *)this + 0x1a48);
    s32 *gp = &data_00c40768;
    s32 v;
    s32 i;
    s32 *q;

    v = (*pp)[0x924 / 4];
    if (v != -1) {
        if (v >= 0) {
            s32 r0 = func_00547dac(*gp);
            if (r0 != 0) {
                func_00545408(*gp, r0);
            }
        }
        (*pp)[0x924 / 4] = -1;
    }
    i = 0;
    q = (s32 *)((u8 *)(*pp) + 0x400);
    do {
        v = *(s32 *)((u8 *)q + 0xac);
        if (v != -1) {
            if (v >= 0) {
                s32 r0 = func_00547dac(*gp);
                if (r0 != 0) {
                    func_00545408(*gp, r0);
                }
            }
            *(s32 *)((u8 *)q + 0xac) = -1;
        }
        i++;
        q = (s32 *)((u8 *)q + 0xb0);
    } while (i < 2);
}
