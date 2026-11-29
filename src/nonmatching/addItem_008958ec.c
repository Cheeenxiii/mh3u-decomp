/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
typedef struct B { u8 pad[8]; u16 id[1]; } B;
extern u8 *func_0057ab30(u32);
extern s32 func_00894d64(void *, B *);
static __inline s32 freeSlots(void *self, B *b) {
    s32 n = func_00894d64(self, b);
    s32 r = 0;
    if (n > 0) {
        s32 used = 0; s32 i;
        for (i = 0; i < n; i++) {
            if (b->id[i] != 0) {
                u32 k = *func_0057ab30(b->id[i]);
                if (k == 0 || k > 3) k = 1;
                used += k;
            }
        }
        if (n >= used) r = n - used;
    }
    return r;
}
s32 addItem_008958ec(void *self, B *b, u32 id) {
    s32 need = *func_0057ab30(id);
    s32 i, n;
    if (freeSlots(self, b) < need) return 0;
    n = func_00894d64(self, b);
    for (i = 0; i < n; i++) {
        if (b->id[i] == 0) { b->id[i] = id; return 1; }
    }
    return 0;
}
