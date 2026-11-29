// From albw-decomp-ai (MIT, (c) its authors): src/work8/nm2/func_00104918.cpp
typedef unsigned char u8; typedef unsigned int u32;
extern u8 data_00cb62f4;
extern u32 data_00cb6308;
extern void svcSendSyncRequest_117(u32*,u32);
extern void func_00507890() {
    if (data_00cb62f4) svcSendSyncRequest_117(&data_00cb6308,0);
}
