/* Not matching yet: equivalent code, a few instructions differ. */
extern unsigned data_00cb8f50, data_00b3aa28;
__svc(0x23) int svcCloseHandle(unsigned h);
int svcCloseHandle_14(void) {
    if (data_00cb8f50) {
        int r = svcCloseHandle(data_00cb8f50);
        if ((unsigned)r >> 31) return r;
        data_00cb8f50 = data_00b3aa28;
    }
    return 0;
}
