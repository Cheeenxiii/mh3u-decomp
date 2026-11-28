#ifndef MH3U_ENGINE_NHID_CAMERACALIBRATIONDATA_H
#define MH3U_ENGINE_NHID_CAMERACALIBRATIONDATA_H

#include "mt/MtObject.h"

/* nHID::CameraCalibrationData: 0x44 bytes, parent MtObject. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct nHID_CameraCalibrationData {
    MtObject base; /* 0x000 */
    u8 unk_004[0x40];
} nHID_CameraCalibrationData;
typedef char nHID_CameraCalibrationData_size_check[sizeof(nHID_CameraCalibrationData) == 0x44 ? 1 : -1];

#endif
