/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"
#include "game/rCameraList.h"

void **MtDTI_allocator(s32 *);
extern s32 func_004d434c;
extern s32 rCameraList_DTI;

typedef s32 VFn12(void **);
typedef s32 VFn8(s32 *, s32, s32);
typedef s32 VFnD(void **, s32 *, s32);
s32 rCameraList_vf11(u8 *arg0, void **arg1) {
    s32 temp_r6;
    u16 count;
    u32 odd;
    u32 i;
    s32 *p;
    s32 *q;

    temp_r6 = VCALL(arg1, 0x12, VFn12)(arg1);
    p = (s32 *)MtDTI_allocator(&rCameraList_DTI);
    q = (s32 *)VCALL(p, 0x8, VFn8)(p, temp_r6, 0x10);
    LDP(s32, arg0, 0x60) = q;
    VCALL(arg1, 0xD, VFnD)(arg1, q, temp_r6);
    p = LDP(s32, arg0, 0x60);
    if (*p == (s32)&func_004d434c && (u16)p[1] == 3) {
        count = LD(u16, p, 6);
        if (count != 0) {
            odd = count & 1;
            i = 0;
            if (odd > 0U) {
                do {
                    q = LDP(s32, arg0, 0x60);
                    if (q[i + 2] != 0) {
                        q[i + 2] = q[i + 2] + (s32)q;
                    }
                    i++;
                } while (i < odd);
            }
            i = odd;
            if (i < (u32)count) {
                do {
                    q = LDP(s32, arg0, 0x60);
                    if (q[i + 2] != 0) {
                        q[i + 2] = q[i + 2] + (s32)q;
                    }
                    q = LDP(s32, arg0, 0x60);
                    if (q[i + 3] != 0) {
                        q[i + 3] = q[i + 3] + (s32)q;
                    }
                    i += 2;
                } while (i < (u32)count);
            }
            i = 0;
            if (count > 0U) {
                do {
                    q = LDP(s32, arg0, 0x60);
                    p = (s32 *)q[i + 2];
                    if (p != NULL) {
                        p[7] = (s32)q + p[7];
                        p[8] = (s32)q + p[8];
                        p[9] = (s32)q + p[9];
                        p[10] = (s32)q + p[10];
                    }
                    i++;
                } while (i < (u32)count);
            }
        }
        return 1;
    }
    return 0;
}
