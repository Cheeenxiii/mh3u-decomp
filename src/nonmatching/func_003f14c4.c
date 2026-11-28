/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

typedef struct {
    u8 pad0[0x108];
} Unk108;

typedef struct {
    u8 pad0[0x18];
    u8 data0[0x20];
    u8 data1[0x10];
} UnkStruct;

extern void rGUI_zeroMemory(void *p, s32 n);
extern void copyString_0087c578(void *dst, void *src, s32 n);
extern void strlen(void *p);
extern void func_00323098(s32 a, void *b, void *c);
extern u8 *func_003f14c4_0;
extern u8 *func_003f14c4_1;
extern UnkStruct func_003f14c4_2;

void func_003f14c4(s32 a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5)
{
    u8 buf[0x108];
    u8 buf2[0x30];
    u8 buf3[0x10];
    s32 r7;
    u32 r4;
    u32 r5;
    s32 r6;
    u8 *r8;
    u8 *p;
    u32 i;

    r6 = a5;
    r5 = a4;
    r4 = a3;

    if (r6 != 0) {
        rGUI_zeroMemory(buf, 0x108);
        r7 = (*(s32 (**)(s32, s32))(*(u8 **)func_003f14c4_0 + 0x8c))(0x67, 0);
        r8 = func_003f14c4_1;
        *(Unk108 *)buf2 = *(Unk108 *)(func_003f14c4_2.data0);
        *(u32 *)buf3 = *(u32 *)(func_003f14c4_2.data1);
        *(u32 *)(buf3 + 4) = *(u32 *)(func_003f14c4_2.data1 + 4);

        if (r4 != 0) {
            copyString_0087c578(buf, buf2 + (r4 << 4), (s32)r8);
        }

        if (r5 != 0) {
            p = (u8 *)r7;
            i = 0;
            do {
                copyString_0087c578(buf, p, (s32)r8);
                i++;
            } while (i < r5);
        }

        copyString_0087c578(buf, buf3, (s32)r8);
        strlen(buf);
        func_00323098(r6, buf, (void *)r7);
    }
}
