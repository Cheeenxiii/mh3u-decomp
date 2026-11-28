#ifndef MH3U_GAME_SGSOUND_GSOUNDSYSTEMCONTROL_H
#define MH3U_GAME_SGSOUND_GSOUNDSYSTEMCONTROL_H

#include "mt/MtObject.h"

/* sGSound::GSoundSystemControl: 0x38 bytes, parent MtObject. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct sGSound_GSoundSystemControl {
    MtObject base; /* 0x000 */
    u8 unk_004[0x10];
    f32 FrndVolumeRate; /* 0x014 */
    f32 AinpcVolumeRate; /* 0x018 */
    f32 BossVolumeRate; /* 0x01C */
    f32 EnemyVolumeRate; /* 0x020 */
    u8 unk_024[0x8];
    f32 AmplifyVolume; /* 0x02C */
    u8 unk_030[0x8];
} sGSound_GSoundSystemControl;
typedef char sGSound_GSoundSystemControl_size_check[sizeof(sGSound_GSoundSystemControl) == 0x38 ? 1 : -1];

#endif
