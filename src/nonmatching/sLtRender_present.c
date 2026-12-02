#include "types.h"

/* sLtRender::present: hands the finished frame buffers to the displays */
typedef struct DispBuf {  /* display buffer record, 32 bytes */
    u32 f00;
    u32 addr;             /* 0x04 */
    u32 f08, f0C;
    u32 mode;             /* 0x10 */
    u32 f14, f18;
    u32 arg;              /* 0x1C passed on the stack */
} DispBuf;

typedef struct sLtRender {
    u8 pad_0000[0x6B98];
    s32 mList;                 /* 0x6B98 */
    u8 pad_6B9C[0x6BB0 - 0x6B9C];
    u32 mFlags;                /* 0x6BB0 */
    u8 pad_6BB4[0x6C34 - 0x6BB4];
    DispBuf mTop[3];           /* 0x6C34 */
    DispBuf mRight[3];         /* 0x6C94 */
    DispBuf mBottom[3];        /* 0x6CF4 */
    s32 mCur[2];               /* 0x6D54 top, 0x6D58 bottom */
    u8 pad_6D5C[0x88EC - 0x6D5C];
    u32 mCmdList[2];           /* 0x88EC */
    u8 pad_88F4[0x8904 - 0x88F4];
    u32 mShownTop;             /* 0x8904 */
    u32 mShownBottom;          /* 0x8908 */
} sLtRender;

s32 sLtRender_isDisplayActive(sLtRender *self, s32 screen);
void allocMemory_00ac0204(u32 list);
void sLtRender_measureRenderTime(sLtRender *self);
s32 func_00ac1ff8(s32 display, u32 left, u32 right, u32 mode, u32 arg);
void func_00ac0480(void);
s32 func_00ac2448(s32 display);
void func_00ac1bc4(void *callback);
void setFlag_00ac071c(s32 v);
void updateTimer_0098cfec(void);

void sLtRender_present(sLtRender *self)
{
    DispBuf *top = &self->mTop[self->mCur[0]];
    DispBuf *right = &self->mRight[self->mCur[0]];
    DispBuf *bottom = &self->mBottom[self->mCur[1]];
    u32 f;
    s32 i;

    for (i = 0; i < 2; i++) {
        if (!sLtRender_isDisplayActive(self, i))
            continue;
        if (self->mFlags & 2)
            self->mCur[i] = self->mCur[i] >= 2 ? 0 : self->mCur[i] + 1;
        else
            self->mCur[i] = self->mCur[i] == 0;
    }
    allocMemory_00ac0204(self->mCmdList[self->mList ^ 1]);
    sLtRender_measureRenderTime(self);
    self->mShownTop = top->f00;
    self->mShownBottom = bottom->f00;
    if (sLtRender_isDisplayActive(self, 0)) {
        f = self->mFlags;
        if ((f & 0x40) && (f & 0x1000000) && !(f & 0x6000000))
            func_00ac1ff8(0x400, top->addr, right->addr, top->mode, top->arg);
        else
            func_00ac1ff8(0x400, top->addr, top->addr, top->mode, top->arg);
    }
    if (sLtRender_isDisplayActive(self, 1))
        func_00ac1ff8(0x401, bottom->addr, 0, bottom->mode, bottom->arg);
    func_00ac0480();
    if (self->mFlags & 1)
        func_00ac2448(0x402);
    f = self->mFlags;
    if ((f & 0x400) && (f & 0x400000)) {
        func_00ac1bc4(updateTimer_0098cfec);
        setFlag_00ac071c(-1);
    }
}
