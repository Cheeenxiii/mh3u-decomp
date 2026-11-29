#include "types.h"

s32 MtNetRanking_reportFatalError();
s32 MtNetObject_createProperty(s32, s32);



void MtNetRanking_createProperty(s32 arg0, s32 arg1) {
    MtNetRanking_reportFatalError();
    MtNetObject_createProperty(arg0, arg1);
}
