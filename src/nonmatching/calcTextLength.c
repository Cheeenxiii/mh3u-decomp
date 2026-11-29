/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
extern s32 func_0084d31c(u32, u32);
s16 calcTextLength(void *self, u8 *p, u32 ch, s32 mode)
{
    s16 len = 0;
    s16 cnt = 0;
    s16 res = 0;
    s32 done = 0;
    do {
        if (*p == 0xff) break;
        if (*p == ch) {
            if (p[1] == 0) {
                u8 n = func_0084d31c(*p, p[1]) + 1;
                s16 k = calcTextLength(self, p + n, ch, 1) + n;
                p += k;
                len += k;
            } else {
                switch (mode) {
                case 0:
                    res = len;
                    done = 1;
                    continue;
                case 1:
                    if (p[1] == 0xff) { res = len; done = 1; continue; }
                    break;
                case 2:
                    if (p[1] == 0xff) { res = cnt; done = 1; continue; }
                    cnt++;
                    break;
                }
            }
        }
        {
            u8 n = func_0084d31c(p[0], p[1]) + 1;
            len += n;
            p += n;
        }
    } while (!done);
    return res;
}
