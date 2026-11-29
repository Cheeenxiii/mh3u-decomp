#ifndef MH3U_GAME_SCAMERA_VIEWPORT_H
#define MH3U_GAME_SCAMERA_VIEWPORT_H

#include "ptr.h"
#include "mt/MtObject.h"

/* Rectangle in colour buffer pixels (left, top, right, bottom). The colour buffer is in the
   portrait layout of the GPU: x across the short side (0..240), y along the long side. */
typedef struct sCamera_Rect {
    s32 l, t, r, b;
} sCamera_Rect;

/* sCamera::Viewport: 0x198 bytes, parent MtObject. Named fields come from the MT reflection data;
   the others from sCamera_vf10 and sCamera_Viewport_updateRegion. */
typedef struct sCamera_Viewport {
    MtObject base; /* 0x000 */
    P(void) mpCamera; /* 0x004 */
    P(void) mpTestCamera; /* 0x008 */
    P(void) mpTarget; /* 0x00C private render target, else the display target */
    u8 mVisible; /* 0x010 */
    u8 mRealSwitch; /* 0x011 */
    u8 mNo; /* 0x012 */
    u8 mPriority; /* 0x013 sort priority of the viewport's draw commands */
    u8 mMode; /* 0x014 0 full, 1 keep the region, 2/3 and 4/5 halves, 6-9 quarters, 10 custom */
    u8 mDisplay; /* 0x015 0 top, 1 bottom */
    u8 unk_016[0x2];
    sCamera_Rect mRegion; /* 0x018 */
    u8 unk_028[0x170];
} sCamera_Viewport;
typedef char sCamera_Viewport_size_check[sizeof(sCamera_Viewport) == 0x198 ? 1 : -1];
ASSERT_OFFSET(sCamera_Viewport, mRegion, 0x18);

#endif
