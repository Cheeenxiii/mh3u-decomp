/* Not matching yet: equivalent code, a few instructions differ. */
/* name: createTexture */
#include "types.h"
#include "engine/nYuv/RgbBuffer.h"

extern int nYuv_RgbBuffer_matches(void *, int, int, int);
extern void nYuv_RgbBuffer_release(void *);
extern void *func_0057783c(int, int);
extern u8 func_0053d0f8(int);
extern u8 func_0053d118(int);
extern void *func_00577620(void *, s16, u32, int, int, u8, int, int, int, int, int, u32 *);
extern u32 calcBufferSize(int, u32);
extern void func_00575c8c(int *, int, int, int);
extern void clearMemory(void *, u32);
extern void nDraw_Texture_release_00576044(int, int, int, int);

void nYuv_RgbBuffer_createTexture(void *self, int param_2, u32 param_3, u32 param_4)
{
    int iVar3;
    void *puVar4;
    void *puVar5;
    u32 uVar6;
    u8 uVar1;
    u8 bVar2;
    int local_28[3];

    iVar3 = nYuv_RgbBuffer_matches(self, param_2, param_3, param_4);
    if (iVar3 != 0) {
        nYuv_RgbBuffer_release(self);
        puVar4 = func_0057783c(0x84, 0x10);
        puVar5 = 0;
        if (puVar4 != 0) {
            uVar1 = func_0053d0f8(param_2);
            puVar5 = func_00577620(puVar4, (s16)param_3, param_4, 1, 1, uVar1, 0, 0, 1, 0, 0, 0);
        }
        *(void **)((char *)self + 4) = puVar5;
        bVar2 = func_0053d118(param_2);
        uVar6 = calcBufferSize((int)(s16)param_3, (u32)bVar2);
        *(u32 *)((char *)self + 0xc) = uVar6;
        *(int *)((char *)self + 8) = param_2;
        func_00575c8c(local_28, *(int *)((char *)self + 4), 0, 3);
        if (local_28[0] != 0) {
            clearMemory((void *)local_28[0], *(u32 *)(*(int *)((char *)self + 4) + 0x14));
        }
        nDraw_Texture_release_00576044(*(int *)((char *)self + 4), 0, 0, 3);
    }
    return;
}
