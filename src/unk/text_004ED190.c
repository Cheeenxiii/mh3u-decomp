#include "types.h"

s32 svcSendSyncRequest_128();

s32 sendSyncRequest_004ed190(s32 arg0) {
    svcSendSyncRequest_128();
    return arg0;
}
