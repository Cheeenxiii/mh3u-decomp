

// From albw-decomp-ai (MIT, (c) its authors): src/work8/lead/matched_1020/003010C4.c
struct FormatState;
extern struct FormatState sLtHID_CameraThread_DTI;
extern struct FormatState sLtHID_YuvEncodeThread_DTI;

struct FormatState *func_00a34190(void)
{
    return &sLtHID_CameraThread_DTI;
}

struct FormatState *func_00a3419c(void)
{
    return &sLtHID_YuvEncodeThread_DTI;
}
