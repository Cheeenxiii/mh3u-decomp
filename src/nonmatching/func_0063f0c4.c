/* Not matching yet: equivalent code, a few instructions differ. */
/* name: createEffect */
#include "types.h"

typedef struct {
    u32 field_0;
} Effect;

extern void *func_009f28cc(u32, u32);
extern Effect *func_0086f18c(void *);
extern void func_009f27c0(Effect *, int, void *, void *, u8, u8, u8, u8);
extern void insertNode_005a16fc(void *, int, Effect *, void *, int, int);

extern u32 DAT_0063f148;
extern u32 DAT_0063f14c;
extern void **DAT_0063f150;

void func_0063f0c4(void *param_1, int param_2, void *param_3, void *param_4,
                   u8 param_5, u8 param_6, u8 param_7, u8 param_8)
{
    Effect *e;

    e = (Effect *)func_009f28cc(DAT_0063f148, 0x10);
    if (e != 0) {
        e = func_0086f18c(e);
        e->field_0 = DAT_0063f14c;
        func_009f27c0(e, param_2, param_3, param_4, param_5, param_6, param_7, param_8);
        insertNode_005a16fc(*DAT_0063f150, 0xb, e, param_4, 0, 0);
    }
}
