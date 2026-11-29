#include "types.h"

typedef struct Unit { void *vt; u32 flags; } Unit;
typedef struct P { s32 d; f32 x; } P;
typedef struct G { u8 pad[0xee]; u8 fee; } G;
extern G *data_00c42554;
extern void *data_00ca898c;
extern void *func_001c0700(u32 size, u32 align);
extern void *func_001c0688(void *m);
extern void func_001bc0a4(void *p, Unit *a, s32 b, s32 c, P q);
extern void sUnit_addBottom(void *mgr, s32 n, void *p, u64 f);

void func_00167a2c(void *self, Unit *a, s32 b, s32 c, P q)
{
    void *m, *p;
    if (a == 0) return;
    if ((a->flags & 7) != 2 && (a->flags & 7) != 1) return;
    if (data_00c42554->fee != q.d) return;
    m = func_001c0700(0x128, 0x10);
    p = m ? func_001c0688(m) : 0;
    func_001bc0a4(p, a, b, c, q);
    sUnit_addBottom(data_00ca898c, 0xd, p, (u64)0);
}

void func_00167aec(u8 *arg0, s32 arg1, s32 arg2) {
    s32 temp_r1;
    u8 *temp_r4;
    u8 *var_r0;

    var_r0 = (*(void **)((u8 *)(arg0) + 0x3E0));
    if (var_r0 != NULL) {
        do {
            temp_r1 = (*(s32 *)((u8 *)(var_r0) + 0x210));
            temp_r4 = (*(void **)((u8 *)(var_r0) + 0x218));
            if (!(temp_r1 & 4) && ((*(s32 *)((u8 *)(var_r0) + 0x21C)) == arg1)) {
                (*(s32 *)((u8 *)(var_r0) + 0x210)) = (s32) (temp_r1 | 8);
                (*(s32 (**)(u8 *))((u8 *)((*(void **)((u8 *)(var_r0) + 0))) + 0x40))(var_r0);
            }
            var_r0 = temp_r4;
        } while (var_r0 != NULL);
    }
}
