/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

typedef struct {
    u8 pad0[0x4c];
    s32 unk4c;
    u8 pad50[0x10];
    u8 unk60[0xa0];
    u8 unk100[0xa0];
} SuppItem;

extern void *rSuppItem_unk_1a0;
extern void *rSuppItem_unk_1c;
extern void *func_97e064(void);
extern void func_10560c(void *p, s32 n);
extern void *func_105828(void);

void rSuppItem_createInstance(void)
{
    SuppItem *item;
    void *obj;
    void *vtable;

    obj = func_105828();
    vtable = *(void **)obj;
    item = (SuppItem *)(*(void *(*)(s32, s32, s32))(*(u8 **)vtable + 0x24))(0x1a0, 0x10, *(s32 *)((u8 *)rSuppItem_unk_1c + 0x1c));
    if (item == 0) {
        return;
    }
    item = func_97e064();
    *(void **)item = rSuppItem_unk_1a0;
    item->unk4c = 0x16;
    func_10560c(item->unk60, 0xa0);
    func_10560c(item->unk100, 0xa0);
}
