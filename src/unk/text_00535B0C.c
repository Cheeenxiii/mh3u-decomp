#include "types.h"

extern int func_0057ab00(int, int);
extern unsigned char *func_0057ab4c(int);

short func_00535b0c(void *arg0)
{
    unsigned short i;
    short count = 0;
    unsigned short *base = (unsigned short *)arg0;

    for (i = 0; i < 0x1b; i++) {
        signed short val = *(signed short *)((char *)base + i * 4 + 0x4d2);
        if (val > 0) {
            unsigned short h = *(unsigned short *)((char *)base + i * 4 + 0x4d0);
            if (h != 0) {
                if (func_0057ab00(h, 8) != 0) {
                    unsigned char *p = func_0057ab4c(h);
                    unsigned char b = p[0];
                    if (b != 1 && b != 4) {
                        count++;
                    }
                }
            }
        }
    }
    return count;
}
