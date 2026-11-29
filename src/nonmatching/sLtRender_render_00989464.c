/* Not matching yet: equivalent code, a few instructions differ. */
/* name: sLtRender_render */
#include "types.h"
#include "game/sLtRender.h"

s32 func_0098c23c(u8 *);
s32 func_0098d048(u8 *);
s32 func_0098d88c(u8 *);
s32 sLtRender_flushRenderQueue(u8 *);
s32 sLtRender_removeFinishedRenderTasks(u8 *);
s32 sLtRender_render(u8 *);
s32 sLtRender_swapFrameBuffer(u8 *);
s32 sLtRender_updateRenderState(u8 *);
extern void **data_00ca8984;

void sLtRender_render_00989464(u8 *arg0) {
    sLtRender *this = (sLtRender *)arg0;
    u32 *renderFlags = (u32 *)(arg0 + 0x6BB0);
    u32 *frameCounter = (u32 *)(arg0 + 0x6BA0);
    u8 *displayPtr1 = arg0 + 0x88E9;
    u8 *displayPtr2 = arg0 + 0x88E8;
    u8 *activeDisplayPtr = arg0 + 0x893D;

    if (this->mActiveDisplay != 0) {
        u32 flags = *renderFlags;
        if ((flags & 0x200) != 0) {
            u32 counter = *frameCounter;
            *frameCounter = counter + 1;
            if (counter != 0) {
                /* empty */
            } else {
                if ((flags & 0x400) == 0) {
                    *displayPtr1 = 0;
                    *displayPtr2 = 0;
                    sLtRender_flushRenderQueue(arg0);
                    sLtRender_render(arg0);
                }
                (*(s32 (**)())((u8 *)(*data_00ca8984) + 0x2C))();
                if ((*renderFlags & 0x100) == 0) {
                    func_0098d88c(arg0);
                }
            }
            if (this->mRenderSkipFrame <= *frameCounter) {
                if ((*renderFlags & 0x100) != 0) {
                    func_0098c23c(arg0);
                } else {
                    sLtRender_swapFrameBuffer(arg0);
                }
                sLtRender_removeFinishedRenderTasks(arg0);
                sLtRender_updateRenderState(arg0);
                *activeDisplayPtr = 0;
                *frameCounter = 0;
            }
        } else {
            if ((flags & 0x400) == 0) {
                *displayPtr1 = 0;
                *displayPtr2 = 0;
                sLtRender_flushRenderQueue(arg0);
                sLtRender_render(arg0);
            }
            (*(s32 (**)())((u8 *)(*data_00ca8984) + 0x2C))();
            if (this->base.mActive != 0) {
                if ((*renderFlags & 0x100) != 0) {
                    func_0098c23c(arg0);
                } else {
                    func_0098d88c(arg0);
                    sLtRender_swapFrameBuffer(arg0);
                }
            } else {
                func_0098d048(arg0);
                this->base.mActive = 1;
            }
            sLtRender_removeFinishedRenderTasks(arg0);
            sLtRender_updateRenderState(arg0);
            *activeDisplayPtr = 0;
        }
    }
}
