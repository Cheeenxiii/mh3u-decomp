/* Not matching yet: equivalent code, a few instructions differ. */
typedef unsigned int u32; typedef int s32; typedef unsigned char u8; typedef unsigned long long u64; typedef long long s64;
typedef struct { s64 ns; } DT;
typedef struct { s32 year; signed int month:8; signed int day:8; signed int week:8; signed int hour:8; signed int minute:8; signed int second:8; signed int msec:16; } DP;
struct tm { s32 tm_sec, tm_min, tm_hour, tm_mday, tm_mon, tm_year, tm_wday, tm_yday, tm_isdst; s32 x1, x2; };
extern void nn_fnd_DateTime_getNow(DT *);
extern void calcColorFromHsv(DP *, DT *);
extern u32 calcDayOfWeek(struct tm *);
void func_005ab7bc(u64 *self)
{
    DT t, now;
    DP p;
    struct tm tm;
    nn_fnd_DateTime_getNow(&now);
    t = now;
    calcColorFromHsv(&p, &t);
    tm.tm_year = p.year - 1900;
    tm.tm_mon = p.month - 1;
    tm.tm_mday = p.day;
    tm.tm_hour = p.hour;
    tm.tm_min = p.minute;
    tm.tm_sec = p.second;
    tm.tm_wday = 0;
    tm.tm_yday = 0;
    tm.tm_isdst = 0;
    tm.x1 = 0;
    tm.x2 = 0;
    *self = calcDayOfWeek(&tm);
}
