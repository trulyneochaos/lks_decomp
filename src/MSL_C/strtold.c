#pragma push
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma pop
#pragma push
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int errno;
extern const double lbl_8055F1B8;
extern const double lbl_8055F1C0;
extern const double lbl_8055F1C8;
extern int __StringRead(void *, int, int);
extern double __strtold(int, int (*)(void *, int, int), void *, int *, int *);
void fn_803CFD04(const char *str, int *endptr)
{
    const char *input[2];
    int range;
    int count;
    double result;
    double magnitude;

    input[0] = str;
    input[1] = 0;
    result = __strtold(0x7fffffff, __StringRead, input, &range, &count);
    if (endptr)
        *endptr = (int)str + range;
    magnitude = __fabs(result);
    if (count || (lbl_8055F1B8 != result && (magnitude < lbl_8055F1C0 ||
                                     magnitude > lbl_8055F1C8)))
        errno = 34;
}
#pragma pop
#pragma push

double fn_803CFDB4(const char *str)
{
    const char *input[2];
    int range;
    int count;
    double result;
    double magnitude;

    input[0] = str;
    input[1] = 0;
    result = __strtold(0x7fffffff, __StringRead, input, &count, &range);
    magnitude = __fabs(result);
    if (range || (lbl_8055F1B8 != result && (magnitude < lbl_8055F1C0 ||
                                     magnitude > lbl_8055F1C8)))
        errno = 34;
    return result;
}
#pragma pop
