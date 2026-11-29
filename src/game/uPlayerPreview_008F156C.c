#include "types.h"
#include "ptr.h"
typedef struct P { u8 p[0xd5c]; P(u8) d; } P;
extern u8 data_00c90518[], data_00c90ea8[];
extern __weak void uPlayerPreview_updatePreviewDraw(P *self, void *a, void *b, u16 v, void *c, u32 fl);
void func_008f156c(P *self, s32 v, s32 mode) {
    u32 fl; u16 a;
    if (v < 0) { a = -v; fl = 0x10; } else { a = v; fl = 0; }
    switch (mode) {
    case 0:
        uPlayerPreview_updatePreviewDraw(self, self->d + 0x9c8, data_00c90ea8, a, data_00c90518, fl | 7);
        break;
    case 1:
        uPlayerPreview_updatePreviewDraw(self, self->d + 0x9c8, data_00c90ea8, a, data_00c90518, fl | 4);
        break;
    case 2:
        uPlayerPreview_updatePreviewDraw(self, self->d + 0x9c8, data_00c90ea8, a, data_00c90518, fl | 0x107);
        break;
    }
}
