/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 rGUI_zeroMemory(s32 *, s32);
s32 calcCrc32_0057a070(s32 **, s32, s32);
s32 **func_0057a1d0();
extern s32 data_00b72714;

void func_005671a4(void) {
    s32 sp10[0x100];
    s32 sp110[0x100];
    s32 sp280;
    s32 sp2D0;
    s32 **sp2D8;
    s32 **temp_r0;
    s32 temp_r0_2;
    s32 r5;
    s32 r7;
    s32 r4;
    s32 r6;
    s32 r8;
    s32 fp;
    s32 ip;
    s32 r0;
    s32 r1;
    s32 r2;
    s32 r3;
    s32 sb;
    s32 sl;
    s32 *ptr;
    s32 i;

    temp_r0 = func_0057a1d0();
    sp2D8 = temp_r0;
    *temp_r0 = &data_00b72714;
    temp_r0_2 = sp280 * 8;
    sp280 = temp_r0_2;
    calcCrc32_0057a070(sp2D8, sp280, temp_r0_2);
    sp2D0 = 0;
    rGUI_zeroMemory(sp10, 0x100);
    rGUI_zeroMemory(sp110, 0x100);
    r5 = 0;
    r7 = 0;
    if (sp280 != 0) {
        ptr = (s32 *)((u8 *)sp2D8 + 4);
        do {
            r4 = *(s32 *)((u8 *)sp2D8 + r7 * 8 + 4);
            r3 = (r4 << 0x15) >> 0x1b;
            r2 = (r4 << 0xe) >> 0x19;
            r0 = ((s32 *)data_00b72714)[r3];
            r6 = r0 * r2;
            if (r6 != 0) {
                r8 = r4 >> 0x1f;
                fp = r4 << 1;
                r0 = 0;
                do {
                    ip = r0 + (fp >> 23);
                    r0 = r0 + 1;
                    ((u8 *)sp10)[ip] = r3;
                    ((u8 *)sp110)[ip] = r8;
                } while (r6 > r0);
            }
            r0 = r6 + ((r4 << 1) >> 23);
            if (r0 > r5) {
                r5 = r0;
            }
            r7 = r7 + 1;
        } while (r7 < sp280);
    }
    if (r5 != 0) {
        r4 = 0;
        r6 = 0;
        r7 = 0;
        fp = 0;
        r8 = 0;
        do {
            r8 = ((s8 *)sp110)[r4];
            sb = 0;
            r0 = 0;
            do {
                r1 = r4 + r0;
                r1 = ((u8 *)sp10)[r1];
                r0 = r0 + 1;
                if (sb == 0) {
                    sb = r1;
                }
            } while (r0 < 4);
            r1 = r6 & 0xff;
            r0 = 0;
        } while (0);
    }
}
