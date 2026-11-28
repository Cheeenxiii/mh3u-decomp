/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

typedef struct {
    u8 unk0[5];
    u8 unk5;
} UnkStruct;

extern UnkStruct *func_008224cc_unk0;
extern void *func_008224cc_unk1;
extern void *func_008224cc_unk2;

extern s32 func_000154238(void);
extern void func_000828e24(s32 a0);
extern void func_00082fe88(s32 a0, s32 a1);
extern void func_0005c3b44(void *a0, s32 a1, s32 a2, s32 a3, s32 a4);
extern void func_0005bf66c(void *a0, s32 a1);
extern void func_000828828(s32 a0, s32 a1, s32 a2, s32 a3);
extern void func_000166c10(void *a0, s32 a1);
extern void func_0008191d4(s32 a0, s32 a1, s32 a2);

void func_008224cc(s32 a0)
{
    s32 r4;
    s32 r5;
    s32 r6;
    s32 r7;
    s32 r8;
    UnkStruct *p;
    s32 i;

    r6 = a0;
    if (*(s32 *)((u8 *)a0 + 0x2130) == 0) {
        return;
    }
    r4 = func_000154238();
    p = (UnkStruct *)((u8 *)func_008224cc_unk0 + r6);
    if (p->unk5 == 0) {
        p->unk5 = 1;
        func_00082fe88(r6, 2);
        func_0005c3b44(func_008224cc_unk1, r6, 0, 0, 0);
        func_0005bf66c(func_008224cc_unk1, r6);
        func_000828828(r6, 1, 0, 0);
        r7 = (s32)func_008224cc_unk2;
        r4 = 0;
        r8 = -1;
        for (i = 0; i < 5; i++) {
            r5 = r6 + (i << 2) + 0x22f8;
            func_000166c10((void *)r7, *(s32 *)r5);
            *(s32 *)r5 = r8;
        }
        r4 = r6 + 0x22f4;
        func_000166c10((void *)r7, *(s32 *)r4);
        *(s32 *)r4 = r8;
        func_0008191d4(r6, 7, 0);
        return;
    }
    if (p->unk5 == 1) {
        func_000828e24(r6);
        return;
    }
}
