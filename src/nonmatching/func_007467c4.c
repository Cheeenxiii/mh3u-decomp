/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

/* updateEm040 */
extern void func_0850088(void);
extern int func_08438e8(void*, int, int);
extern void func_082cff8(void*);
extern void func_082fe88(void*, int);
extern void func_07385c8(void*, int, int, int);
extern void func_08437f4(void*, int, f32);
extern void func_083cbfc(void*, f32);
extern void func_08526e8(void*);
extern void func_0833d88(void*);
extern void func_073f574(void*, void*, int);

extern u8 g_flag[];

void func_007467c4(void* self, int a)
{
    u8* p;
    u8 t;
    f32 s16 = 0.0f; /* placeholder */
    f32 s17 = 0.0f;

    func_0850088();
    p = (u8*)self + 0x1a48;
    g_flag[(int)self] = 1;

    t = *((u8*)*(void**)p + 5);
    if (t == 0) {
        *((u8*)*(void**)p + 5) = 0;
        func_082fe88(self, 4);
        func_07385c8(self, 0x59, 0, 0);
        if (a == 0) {
            func_08437f4(self, 0, s16);
        } else if (a == 1) {
            func_08437f4(self, 0, 0.0f);
            func_083cbfc(self, s17);
        } else if (a == 2 || a == 3) {
            func_08437f4(self, 0, s16);
            func_083cbfc(self, s17);
        }
        func_08526e8(self);
        func_0833d88(self);
        func_073f574(self, (void*)(((u8*)*(void**)p) + 0x28), 0);
    } else if (t == 1) {
        if (func_08438e8(self, 0, 0x100)) {
            func_082cff8(self);
            return;
        }
    }
}
