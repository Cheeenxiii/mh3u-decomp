#ifndef MH3U_GAME_SCAMERA_VIEWPORT_H
#define MH3U_GAME_SCAMERA_VIEWPORT_H

#include "mt/MtObject.h"

/* sCamera::Viewport: 0x198 bytes, parent MtObject. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct sCamera_Viewport {
    MtObject base; /* 0x000 */
    void * mpCamera; /* 0x004 */
    void * mpTestCamera; /* 0x008 */
    u8 unk_00C[0x4];
    u8 mVisible; /* 0x010 */
    u8 mRealSwitch; /* 0x011 */
    u8 mNo; /* 0x012 */
    u8 mPriority; /* 0x013 */
    u8 mMode; /* 0x014 */
    u8 mDisplay; /* 0x015 */
    u8 unk_016[0x182];
} sCamera_Viewport;
typedef char sCamera_Viewport_size_check[sizeof(sCamera_Viewport) == 0x198 ? 1 : -1];

#endif
